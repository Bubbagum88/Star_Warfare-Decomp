// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Player__GetSpeedItemAssist (Player_o* __this, const MethodInfo* method);
// RVA 0x71644

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::GetSpeedItemAssist(Player *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GUILayoutEntry *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  int iVar3;
  UnityEngine_GUILayoutEntry *extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  undefined4 unaff_r8;
  float fVar5;
  float b;
  float b_00;
  undefined8 uVar6;
  undefined8 unaff_d9;
  undefined8 uVar7;
  undefined1 auStack_e0 [12];
  UnityEngine_GUILayoutEntry *pUStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  uVar4 = (uint)bRam0141c534;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257ff4;
  puStack_70 = &UNK_00075835;
  func_0x00e0bfbc(auStack_94);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x124);
    *(undefined4 *)PTR_DAT_0127cafc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000011f);
    *(undefined4 *)PTR_DAT_0127cb7c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000120);
    *(undefined4 *)PTR_DAT_0127cae8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000121);
    *(undefined4 *)PTR_DAT_0127cad4 = uVar2;
    bRam0141c534 = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (__this->assistItems == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00e0bfa0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,__this->assistItems);
    fStack_a0 = 0.0;
    fVar5 = 0.0;
    puStack_cc = (undefined4 *)PTR_DAT_0127cad4;
    puStack_d0 = (undefined4 *)PTR_DAT_0127cae8;
    while( true ) {
      uStack_90 = 6;
      fStack_9c = fVar5;
      fStack_98 = fVar5;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_cc);
      uVar6 = CONCAT44(fVar5,fStack_9c);
      if (!bVar1) break;
      fStack_98 = fStack_9c;
      uStack_90 = 7;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b8,(void *)*puStack_d0);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
        __this_00 = extraout_r1;
      }
      fStack_98 = fStack_9c;
      uStack_90 = 2;
      pUStack_d4 = __this_00;
      AssistItem::GetSpeedBooth((AssistItem *)__this_00,(void *)0x0);
      fStack_98 = fStack_9c;
      uStack_90 = 3;
      UnityEngine.Mathf::Max((void *)0x0,fStack_9c,b,(void *)fStack_9c);
      uStack_90 = 4;
      AssistItem::GetSpeedBoothWhenGotHit((AssistItem *)pUStack_d4,(void *)0x0);
      uStack_90 = 5;
      UnityEngine.Mathf::Max((void *)0x0,fStack_a0,b_00,(void *)fStack_a0);
      fVar5 = extraout_r0;
      fStack_a0 = extraout_r0_00;
    }
    unaff_r8 = 0;
    uVar4 = 0xffffffff;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cafc);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
      uVar7 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fStack_a0);
      func_0x00e0bfa4(auStack_94);
      uVar6 = FloatVectorAdd(uVar7,uVar6,2);
      return (float)uVar6;
    }
  }
  uStack_90 = uVar4;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  fVar5 = (float)func_0x00047c54(unaff_r8);
  *(undefined4 *)((int)__this * 0x40 + 0x2c) = extraout_r1_00;
  return fVar5;
}
