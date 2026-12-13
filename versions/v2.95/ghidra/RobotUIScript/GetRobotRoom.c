// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// RobotRoom_o* RobotUIScript__GetRobotRoom (RobotUIScript_o* __this, int16_t id, const MethodInfo* method);
// RVA 0x25d988

/* WARNING: Removing unreachable block (ram,0x00261c20) */
/* WARNING: Removing unreachable block (ram,0x00261c50) */
/* WARNING: Removing unreachable block (ram,0x00261c40) */
/* WARNING: Removing unreachable block (ram,0x00261c6a) */
/* WARNING: Removing unreachable block (ram,0x00261c7a) */
/* WARNING: Removing unreachable block (ram,0x00261c8e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RobotRoom * RobotUIScript::GetRobotRoom(RobotUIScript *__this,short id,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  void *routine;
  void *method_00;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  float interval;
  float interval_00;
  undefined1 auStack_d0 [8];
  uint uStack_c8;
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
  int iStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ec78;
  iVar6 = (int)id;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar8 = 0x141ec78;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ba70;
  puStack_70 = &UNK_00261af7;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x459);
    *(undefined4 *)PTR_DAT_0127f384 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000258);
    *(undefined4 *)PTR_DAT_0127f40c = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000259);
    *(undefined4 *)PTR_DAT_0127f334 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000025a);
    *(undefined4 *)PTR_DAT_0127f2e4 = uVar3;
    cRam0141ec78 = '\x01';
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->rooms == (void *)0x0) {
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->rooms);
    puStack_c0 = (undefined4 *)PTR_DAT_0127f2e4;
    puStack_c4 = (undefined4 *)PTR_DAT_0127f334;
    uStack_c8 = (uint)(ushort)id;
    do {
      iStack_90 = 2;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar2) {
        iVar7 = 0x49;
        pUVar4 = (UnityEngine_GUILayoutEntry *)0x0;
        goto LAB_00261b2e;
      }
      iStack_90 = 3;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c4);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_90 = 1;
        func_0x00e899f0();
      }
    } while (*(ushort *)&pUVar4->minWidth != uStack_c8);
    iVar7 = 0x4b;
LAB_00261b2e:
    uVar8 = 0;
    iVar6 = -1;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    iStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f384);
    if (iVar5 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      if ((iVar7 == 0x49) || (iVar7 != 0x4b)) {
        pUVar4 = (UnityEngine_GUILayoutEntry *)0x0;
      }
      __Unwind_SjLj_Unregister(auStack_94);
      return (RobotRoom *)pUVar4;
    }
  }
  iStack_90 = iVar6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  iStack_90 = 0xffffffff;
  interval = (float)func_0x00237844(uVar8);
  Timer::SetTimer((Timer *)0xfab4f737,interval,true,(void *)0x0);
  Timer::SetTimer((Timer *)0xf0002900,interval_00,false,(void *)0x0);
  routine = LoginUsers((RobotUIScript *)0x261e90,100,method_00);
  UnityEngine.MonoBehaviour::StartCoroutine
            ((UnityEngine_MonoBehaviour *)0x261e90,routine,(void *)0x0);
                    /* WARNING: Read-only address (ram,0x00261ec4) is written */
  uRam00261ec4 = 1;
  return (RobotRoom *)0x1;
}
