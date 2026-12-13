// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Player__GetDamageReduceItemAssist (Player_o* __this, const MethodInfo* method);
// RVA 0x73170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::GetDamageReduceItemAssist(Player *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GUILayoutEntry *__this_00;
  float extraout_r0;
  int iVar3;
  undefined4 extraout_r0_00;
  uint extraout_r2;
  uint uVar4;
  undefined4 unaff_r8;
  float fVar5;
  float b;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined1 auStack_d0 [8];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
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
  puStack_6c = auStack_d0;
  uVar4 = (uint)bRam0141c53c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258078;
  puStack_70 = &UNK_000772ff;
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
    bRam0141c53c = 1;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (__this->assistItems == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b0,__this->assistItems);
    fStack_98 = 0.0;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cad4;
    puStack_c8 = (undefined4 *)PTR_DAT_0127cae8;
    while( true ) {
      uStack_90 = 4;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,(void *)*puStack_c4);
      if (!bVar1) break;
      uStack_90 = 5;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b0,(void *)*puStack_c8);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        __this_00 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      AssistItem::GetDamageReduce((AssistItem *)__this_00,(void *)0x0);
      uStack_90 = 3;
      UnityEngine.Mathf::Min((void *)0x0,fStack_98,b,(void *)fStack_98);
      fStack_98 = extraout_r0;
    }
    unaff_r8 = 0;
    uVar4 = 0xffffffff;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cafc);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      fVar5 = (float)func_0x00e0bfa4(auStack_94);
      return fVar5;
    }
  }
  uStack_90 = uVar4;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uVar4 = extraout_r2 >> 0x1b;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar6 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                         CONCAT44(extraout_s1,*(undefined4 *)(uVar4 + 8)),2,0x20);
  if (*(float *)(uVar4 + 0xc) < (float)uVar6) {
    *(undefined4 *)(uVar4 + 0x24) = 0;
  }
  return (float)uVar6;
}
