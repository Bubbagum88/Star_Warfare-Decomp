// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AudioManager__StopMusic (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x61b5c

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::StopMusic(AudioManager *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Object *__this_00;
  System_String *__this_01;
  int iVar5;
  int *piVar6;
  UnityEngine_Object *extraout_r1;
  int extraout_r3;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 unaff_r8;
  undefined8 uVar9;
  undefined1 auStack_170 [4];
  int iStack_16c;
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  UnityEngine_GameObject *pUStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar8 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar7 = (uint)bRam0141c434;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257cb8;
  puStack_70 = &UNK_00065da1;
  puStack_74 = puVar8;
  func_0x00e0bfbc(auStack_94);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    bRam0141c434 = 1;
  }
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_c8 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_90 = uVar7;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar5 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      __this_00 = (UnityEngine_Object *)func_0x00055ca4(uVar3,*puStack_c4);
      if (__this_00 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        __this_00 = extraout_r1;
      }
      uStack_90 = 5;
      pUStack_cc = (UnityEngine_GameObject *)__this_00;
      __this_01 = UnityEngine.Object::get_name(__this_00,(void *)0x0);
      if (__this_01 == (System_String *)0x0) {
        uStack_90 = 6;
        __this_01 = (System_String *)func_0x00e899f0();
      }
      uStack_90 = 7;
      bVar2 = System.String::StartsWith(__this_01,(System_String *)*puStack_c8,(void *)0x0);
      uVar9 = CONCAT44(puStack_c0,&uStack_ac);
      uVar7 = 0xd;
      if (bVar2) {
        uStack_90 = 8;
        pUStack_cc = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStack_cc,(void *)0x0);
        if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
          uStack_90 = 9;
          func_0x00e899f0();
        }
        uStack_90 = 10;
        func_0x00e97d5c(&uStack_b4,0x1e,pSStack_9c);
        uStack_90 = 0xb;
        (*(code *)*puStack_b0)(uStack_b4,pUStack_cc);
        uVar7 = 0xd;
        uVar9 = CONCAT44(puStack_c0,&uStack_ac);
      }
    }
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17,pSStack_9c);
      uStack_90 = 0xffffffff;
      iVar5 = (*(code *)*puStack_a0)(uStack_a4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar5 < 1) {
        func_0x00e0bfa4(auStack_94);
        return;
      }
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x15,pSStack_9c);
      uStack_90 = 0xffffffff;
      piVar6 = (int *)(*(code *)*puStack_a0)(uStack_a4,0);
      iVar5 = *(int *)puVar1;
      uStack_90 = 0xffffffff;
      uVar3 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  uVar3 = 0x65ecf;
  piVar6 = (int *)func_0x00e0bfa0();
  iVar5 = 0x24;
  puVar8 = (undefined1 *)(extraout_r3 << 4);
SUB_00065ed8:
  ppuStack_144 = &puStack_d8;
  puStack_13c = auStack_170;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_01257ce0;
  puStack_140 = &UNK_00065fa9;
  puStack_d8 = puVar8;
  uStack_d4 = uVar3;
  func_0x00e0bfbc(auStack_164);
  if ((piVar6 != (int *)0x0) && (*piVar6 != iVar5)) {
    uStack_160 = 0xffffffff;
    func_0x00e89e94(&iStack_16c,*(undefined4 *)(*piVar6 + 0x18),iVar5);
    uStack_160 = 1;
    func_0x00e89b0c(iStack_16c);
    uStack_160 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_16c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_16c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        func_0x00e0c148((undefined *)(iStack_16c + -0xc),auStack_168);
      }
    }
  }
  func_0x00e0bfa4(auStack_164);
  return;
}
