// FrAssetBundleManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// FrAssetBundleManager_o* FrAssetBundleManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x149f10

undefined4 FrAssetBundleManager::GetInstance(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam0141d6e8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127de94;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x238);
    *(int *)PTR_DAT_0127de94 = iVar2;
    cRam0141d6e8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127de94;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    _ctor();
    puVar1 = PTR_DAT_0127de94;
    iVar2 = *(int *)PTR_DAT_0127de94;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = uVar3;
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127de94;
  }
  return **(undefined4 **)(iVar2 + 0x50);
}



// void FrAssetBundleManager__UnloadAssetBundle (FrAssetBundleManager_o* __this, PrefabDependencys_o* pd, bool immediately, const MethodInfo* method);
// RVA 0x149fcc

/* WARNING: Removing unreachable block (ram,0x0014f236) */
/* WARNING: Removing unreachable block (ram,0x0014f624) */
/* WARNING: Removing unreachable block (ram,0x0014f604) */

int FrAssetBundleManager::UnloadAssetBundle(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  longlong lVar8;
  undefined1 auStack_1d0 [20];
  undefined *puStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  int iStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  int iStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  longlong lStack_12c;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  iVar6 = 0;
  if (param_2 != 0) {
    iVar6 = *(int *)(param_2 + 8);
  }
  if ((param_2 == 0 || iVar6 == 0) ||
     (iStack_a8 = GetConfig(param_1,*(undefined4 *)(iVar6 + 8)), iStack_a8 == 0)) {
    uVar4 = func_0x00e899f0();
    if (cRam0141d6c0 == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127df8c;
    }
    else {
      uVar3 = func_0x00e8e7f8(0x239);
      *(undefined4 *)PTR_DAT_0127df8c = uVar3;
      cRam0141d6c0 = '\x01';
    }
    iVar6 = func_0x00e919f4(uVar3);
    uVar3 = System.Object::_ctor(iVar6,0);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x10) = uVar4;
      return iVar6;
    }
    iVar6 = func_0x00e899f0(uVar3);
    if (cRam0141d6c4 == '\x01') {
      iVar5 = *(int *)PTR_DAT_0127c380;
    }
    else {
      iVar5 = func_0x00e8e7f8(1);
      cRam0141d6c4 = '\x01';
      *(int *)PTR_DAT_0127c380 = iVar5;
    }
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)PTR_DAT_0127c380;
    }
    *(undefined4 *)(iVar6 + 8) = **(undefined4 **)(iVar5 + 0x50);
    return iVar6;
  }
  iVar6 = FrAssetBundleConfig::UpdatRrefCount(iStack_a8,param_2,0);
  cVar2 = cRam0141d6dc;
  if (param_3 != 1) {
    return iVar6;
  }
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_1d0;
  iStack_78 = iRam0014f64c + 0x14ef40;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0014f650 | 1) + 0x14ef54;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x242);
    *(undefined4 *)PTR_DAT_0127de84 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x243);
    *(undefined4 *)PTR_DAT_0127de80 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x244);
    *(undefined4 *)PTR_DAT_0127de88 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000157);
    *(undefined4 *)PTR_DAT_0127de0c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000158);
    *(undefined4 *)PTR_DAT_0127de5c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000159);
    *(undefined4 *)PTR_DAT_0127ded8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015a);
    *(undefined4 *)PTR_DAT_0127dee8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015b);
    *(undefined4 *)PTR_DAT_0127de60 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015c);
    *(undefined4 *)PTR_DAT_0127de44 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015d);
    *(undefined4 *)PTR_DAT_0127de48 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015e);
    *(undefined4 *)PTR_DAT_0127de10 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015f);
    *(undefined4 *)PTR_DAT_0127de64 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000160);
    *(undefined4 *)PTR_DAT_0127dedc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000161);
    *(undefined4 *)PTR_DAT_0127de4c = uVar4;
    cRam0141d6dc = '\x01';
  }
  uStack_fc = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_bc = 0;
  uStack_e4 = (ulonglong)uStack_fc << 0x20;
  uStack_dc = CONCAT44(uStack_f4,uStack_f8);
  puVar7 = &uStack_100;
  uStack_d4 = 0;
  uStack_e8 = 0;
  uStack_100 = 0;
  uStack_c0 = 0;
  uStack_c4 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  iVar6 = *(int *)(iStack_a8 + 8);
  if (iVar6 != 0) {
    puVar7 = *(undefined4 **)(iVar6 + 0xc);
  }
  uStack_d0 = uStack_fc;
  uStack_cc = uStack_f8;
  uStack_c8 = uStack_f4;
  if (iVar6 != 0 && puVar7 != (undefined4 *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
              (&uStack_114,puVar7,*(undefined4 *)PTR_DAT_0127de0c);
    uStack_90 = 0x11;
    uStack_d4 = uStack_114;
    uStack_d0 = uStack_110;
    uStack_cc = uStack_10c;
    uStack_c8 = uStack_108;
    uStack_c4 = uStack_104;
    puStack_1bc = PTR_DAT_0127de48;
    puStack_1a4 = (undefined4 *)PTR_DAT_0127de5c;
    puStack_1ac = (undefined4 *)PTR_DAT_0127ded8;
    puStack_1b8 = (undefined4 *)PTR_DAT_0127dee8;
    puStack_188 = (undefined4 *)PTR_DAT_0127de44;
    puStack_190 = (undefined4 *)PTR_DAT_0127de60;
    puStack_1a8 = (undefined4 *)PTR_DAT_0127de80;
    puStack_194 = (undefined4 *)PTR_DAT_0127c314;
    puStack_1b4 = (undefined4 *)PTR_DAT_0127de10;
    puStack_18c = (undefined4 *)PTR_DAT_0127de4c;
    puStack_198 = (undefined4 *)PTR_DAT_0127de64;
    puStack_1a0 = (undefined4 *)PTR_DAT_0127dedc;
    puStack_1b0 = (undefined4 *)PTR_DAT_0127de84;
    iVar6 = 0;
    lVar8 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while( true ) {
      iStack_a4 = (int)lVar8;
      iStack_19c = iVar6;
      iStack_9c = iStack_a4;
      iVar5 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
              MoveNext(&uStack_d4,*(undefined4 *)((ulonglong)lVar8 >> 0x20));
      iVar6 = iStack_19c;
      puVar7 = puStack_1a8;
      if (iVar5 != 1) break;
      iStack_9c = iStack_a4;
      uStack_90 = 0x12;
      System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                (&uStack_11c,&uStack_d4,*puStack_1a4);
      uStack_bc = uStack_118;
      uStack_c0 = uStack_11c;
      iStack_9c = iStack_a4;
      uStack_90 = 1;
      iVar6 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                        (&uStack_c0,*puStack_1ac);
      if (iVar6 == 0) {
        iStack_98 = iStack_a4;
        uStack_90 = 2;
        func_0x00e899f0();
        iVar6 = extraout_r1_01;
      }
      iStack_9c = iStack_a4;
      uStack_90 = 3;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_12c,iVar6,*puStack_1b8);
      uStack_e4 = lStack_12c;
      uStack_dc = uStack_124;
      while( true ) {
        uStack_90 = 10;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_e4,*puStack_188);
        if (iVar6 != 1) break;
        uStack_90 = 0xb;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_e4,*puStack_190);
        if (iVar6 == 0) {
          uStack_90 = 4;
          iVar6 = func_0x00e899f0();
        }
        if (*(int *)(iVar6 + 0xc) < 1) {
          uStack_90 = 6;
          iStack_184 = iVar6;
          iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x10),0,0);
          if (iVar6 == 1) {
            uStack_90 = 7;
            iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_184 + 0x10),0,0);
            if (iVar6 == 1) {
              iVar6 = *(int *)(iStack_184 + 0x10);
              if (iVar6 == 0) {
                uStack_90 = 8;
                iVar6 = func_0x00e899f0();
              }
              uStack_90 = 9;
              UnityEngine.AssetBundle::Unload(iVar6,1,0);
              *(undefined4 *)(iStack_184 + 0x10) = 0;
              *(undefined1 *)(iStack_184 + 0x14) = 0;
            }
          }
        }
      }
      iStack_184 = 0xa1;
      iStack_9c = 0xa1;
      uStack_13c = (undefined4)uStack_e4;
      uStack_138 = uStack_e4._4_4_;
      uStack_134 = (undefined4)uStack_dc;
      uStack_130 = uStack_dc._4_4_;
      uStack_90 = 0xc;
      iVar5 = func_0x00e91990(*puStack_1b0);
      iVar6 = iStack_184;
      if (iVar5 == 0) {
        iStack_98 = iStack_184;
        uStack_90 = 0xd;
        func_0x00e899f0();
        iVar6 = extraout_r1_00;
      }
      uStack_90 = 0xe;
      iStack_9c = iVar6;
      func_0x00e97d9c(&uStack_b8,0,*puStack_194);
      iStack_9c = iStack_184;
      uStack_90 = 0xf;
      (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 0x11;
      iVar6 = iStack_19c;
      lVar8 = ZEXT48(puStack_1bc) << 0x20;
      if ((iStack_184 != 0xa1) &&
         (iVar6 = 0, lVar8 = CONCAT44(puStack_1bc,iStack_184), iStack_19c != 0)) {
        iStack_98 = iStack_184;
        uStack_90 = 0x10;
        lVar8 = func_0x0014db34(iStack_19c);
        uStack_90 = extraout_r2;
        iVar6 = extraout_r3;
      }
    }
    uStack_150 = CONCAT44(uStack_d0,uStack_d4);
    uStack_148 = CONCAT44(uStack_c8,uStack_cc);
    uStack_140 = uStack_c4;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*puStack_1a8,&uStack_150);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*puStack_194);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0;
      puStack_1a8 = puVar7;
      iStack_19c = iVar6;
      if (*(int *)(iStack_a8 + 0xc) != 0) {
        uStack_90 = 0xffffffff;
        System.Collections.Generic.Dictionary<string,_string>::GetEnumerator
                  (&uStack_164,*(int *)(iStack_a8 + 0xc),*puStack_1b4);
        uStack_100 = uStack_164;
        uStack_fc = uStack_160;
        uStack_f8 = uStack_15c;
        uStack_f4 = uStack_158;
        uStack_f0 = uStack_154;
        while( true ) {
          uStack_90 = 0x1a;
          iVar5 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                            (&uStack_100,*puStack_18c);
          iVar6 = iStack_19c;
          if (iVar5 != 1) break;
          uStack_90 = 0x1b;
          System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                    (&uStack_16c,&uStack_100,*puStack_198);
          uStack_e8 = uStack_168;
          uStack_ec = uStack_16c;
          uStack_90 = 0x13;
          iVar6 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                            (&uStack_ec,*puStack_1a0);
          if (iVar6 == 0) {
            uStack_90 = 0x14;
            iVar6 = func_0x00e899f0();
          }
          iVar6 = *(int *)(iVar6 + 8);
          if (iVar6 == 0) {
            uStack_90 = 0x15;
            func_0x00e899f0();
            iVar6 = extraout_r1;
          }
          if (*(int *)(iVar6 + 0xc) < 1) {
            uStack_90 = 0x16;
            iStack_184 = iVar6;
            iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x10),0,0);
            if (iVar6 == 1) {
              uStack_90 = 0x17;
              iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_184 + 0x10),0,0);
              if (iVar6 == 1) {
                iVar6 = *(int *)(iStack_184 + 0x10);
                if (iVar6 == 0) {
                  uStack_90 = 0x18;
                  iVar6 = func_0x00e899f0();
                }
                uStack_90 = 0x19;
                UnityEngine.AssetBundle::Unload(iVar6,1,0);
                *(undefined4 *)(iStack_184 + 0x10) = 0;
                *(undefined1 *)(iStack_184 + 0x14) = 0;
              }
            }
          }
        }
        uStack_180 = uStack_100;
        uStack_17c = uStack_fc;
        uStack_178 = uStack_f8;
        uStack_174 = uStack_f4;
        uStack_170 = uStack_f0;
        uStack_90 = 0xffffffff;
        iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
        if (iVar5 != 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d9c(&uStack_b0,0,*puStack_194);
          uStack_90 = 0xffffffff;
          (*(code *)*puStack_ac)(uStack_b0);
          iVar6 = __Unwind_SjLj_Unregister(auStack_94);
          return iVar6;
        }
        uStack_90 = 0xffffffff;
        func_0x00e899f0();
        uStack_90 = 0xffffffff;
        func_0x0014db34(iVar6);
        if (cRam0141d6e0 == '\0') {
          uVar4 = func_0x00e8e7f8(0x248);
          *(undefined4 *)PTR_DAT_0127de38 = uVar4;
          uVar4 = func_0x00e8e864(0x8000016a);
          *(undefined4 *)PTR_DAT_0127de28 = uVar4;
          cRam0141d6e0 = '\x01';
        }
        uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de38);
        System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
                  (uVar4,*(undefined4 *)PTR_DAT_0127de28);
        *(undefined4 *)(extraout_r2_00 * 0x8000 + 8) = uVar4;
        return extraout_r2_00 * 0x8000;
      }
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xfe,0x14f592);
  (*pcVar1)();
}



// void FrAssetBundleManager___ctor (FrAssetBundleManager_o* __this, const MethodInfo* method);
// RVA 0x14b654

int FrAssetBundleManager::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141d6e0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x248);
    *(undefined4 *)PTR_DAT_0127de38 = uVar1;
    uVar1 = func_0x00e8e864(0x8000016a);
    *(undefined4 *)PTR_DAT_0127de28 = uVar1;
    cRam0141d6e0 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de38);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (uVar1,*(undefined4 *)PTR_DAT_0127de28);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return param_1;
}



// void FrAssetBundleManager___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x14b6d4

void FrAssetBundleManager::_cctor(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d6e4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x238);
    *(undefined4 *)PTR_DAT_0127de94 = uVar2;
    uVar2 = func_0x00e8f1d0(0x285);
    *(undefined4 *)PTR_DAT_0127dfe8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x286);
    *(undefined4 *)PTR_DAT_0127dfec = uVar2;
    cRam0141d6e4 = '\x01';
  }
  puVar1 = PTR_DAT_0127de94;
  *(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127de94 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127dfe8;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = *(undefined4 *)PTR_DAT_0127dfec;
  return;
}



// FrGameObject_o* FrAssetBundleManager__LoadAssetBundle (FrAssetBundleManager_o* __this, System_String_o* path, bool immediately, const MethodInfo* method);
// RVA 0x14b764

/* WARNING: Removing unreachable block (ram,0x0014f236) */
/* WARNING: Removing unreachable block (ram,0x0014f624) */
/* WARNING: Removing unreachable block (ram,0x0014f604) */

int FrAssetBundleManager::LoadAssetBundle(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar10;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r3;
  int iVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined1 auStack_230 [20];
  undefined *puStack_21c;
  undefined4 *puStack_218;
  undefined4 *puStack_214;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  undefined4 *puStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  int iStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  longlong lStack_18c;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  uint uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined8 uStack_144;
  undefined8 uStack_13c;
  undefined4 uStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  int iStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  int iStack_f8;
  undefined1 auStack_f4 [4];
  undefined4 uStack_f0;
  undefined *puStack_dc;
  int iStack_d8;
  int ***pppiStack_d4;
  int iStack_d0;
  undefined1 *puStack_cc;
  int ***pppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  iVar11 = 0x141d6ec;
  if (cRam0141d6ec == '\0') {
    uVar4 = func_0x00e8e7f8(0x249);
    *(undefined4 *)PTR_DAT_0127de98 = uVar4;
    cRam0141d6ec = '\x01';
  }
  iVar5 = GetConfig(param_1,param_2);
  iVar10 = extraout_r2_01;
  if (iVar5 != 0) {
    iVar10 = *(int *)(iVar5 + 0xc);
  }
  iVar6 = iVar5;
  if (iVar5 != 0 && iVar10 != 0) {
    func_0x00e97d5c(&iStack_20,0x14);
    uVar4 = (*(code *)*puStack_1c)(iStack_20,param_2);
    FrAssetBundleConfig::UpdatRrefCount(iVar5,uVar4,1);
    if (param_3 == 1) {
      *(undefined1 *)(iVar5 + 0x10) = 1;
    }
    iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de98);
    iVar6 = System.Object::_ctor(iVar11,0);
    if (*(int *)(iVar5 + 0xc) != 0) {
      func_0x00e97d5c(&iStack_20,0x14);
      iVar6 = (*(code *)*puStack_1c)(iStack_20,param_2);
      if (iVar11 != 0) {
        *(int *)(iVar11 + 0xc) = iVar6;
        return iVar11;
      }
    }
  }
  uVar13 = func_0x00e899f0(iVar6);
  iVar10 = (int)((ulonglong)uVar13 >> 0x20);
  uStack_24 = 0x14f81d;
  uVar4 = 0x141d6f0;
  iStack_38 = param_3;
  uStack_34 = param_2;
  iStack_30 = iVar11;
  iStack_2c = iVar5;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d6f0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x238);
    *(undefined4 *)PTR_DAT_0127de94 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x287);
    *(undefined4 *)PTR_DAT_0127dff0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x288);
    cRam0141d6f0 = '\x01';
    *(undefined4 *)PTR_DAT_0127dff4 = uVar7;
  }
  uVar7 = 0;
  if (iVar10 != 0) {
    iVar11 = System.String::LastIndexOf(iVar10,0x2f,0);
    uVar7 = System.String::Substring(iVar10,0,iVar11 + 1,0);
    puVar2 = PTR_DAT_0127de94;
    iVar11 = *(int *)PTR_DAT_0127de94;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar2;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_44 = 0;
    uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127dff0,uVar7,uVar4);
    uVar8 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127dff4,uVar7,0);
    UnityEngine.Debug::Log(0,uVar8,0);
    if (*(int *)((int)uVar13 + 8) != 0) {
      func_0x00e97d5c(&uStack_40,0x14);
      iVar11 = (*(code *)*puStack_3c)(uStack_40,uVar7);
      return iVar11;
    }
  }
  func_0x00e899f0();
  uStack_48 = 0x14f95d;
  iStack_58 = (int)uVar13;
  uStack_54 = uVar7;
  uStack_50 = uVar4;
  ppiStack_4c = &piStack_28;
  iVar10 = GetConfig();
  iVar11 = extraout_r2_03;
  if (iVar10 != 0) {
    iVar11 = *(int *)(iVar10 + 0xc);
  }
  if (iVar10 != 0 && iVar11 != 0) {
    func_0x00e97d5c(&uStack_60,0x14);
    uVar4 = (*(code *)*puStack_5c)(uStack_60,extraout_r1_02);
    iVar11 = FrAssetBundleConfig::UpdatRrefCount(iVar10,uVar4,0);
    if (extraout_r2_02 == 1) {
      iVar11 = FrAssetBundleConfig::UnloadRes(iVar10);
    }
    return iVar11;
  }
  func_0x00e899f0();
  uStack_64 = 0x14f9a5;
  pppiStack_68 = &ppiStack_4c;
  if (extraout_r1_03 == 0) {
    func_0x00e899f0();
  }
  FrAssetBundleConfig::ClearRrefCount(extraout_r1_03);
  cVar3 = cRam0141d6dc;
  puStack_cc = auStack_230;
  iStack_d8 = iRam0014f64c + 0x14ef40;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  iStack_d0 = (uRam0014f650 | 1) + 0x14ef54;
  iStack_108 = extraout_r1_03;
  pppiStack_d4 = (int ***)&pppiStack_68;
  __Unwind_SjLj_Register(auStack_f4);
  if (cVar3 == '\0') {
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x242);
    *(undefined4 *)PTR_DAT_0127de84 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x243);
    *(undefined4 *)PTR_DAT_0127de80 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x244);
    *(undefined4 *)PTR_DAT_0127de88 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000157);
    *(undefined4 *)PTR_DAT_0127de0c = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000158);
    *(undefined4 *)PTR_DAT_0127de5c = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000159);
    *(undefined4 *)PTR_DAT_0127ded8 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015a);
    *(undefined4 *)PTR_DAT_0127dee8 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015b);
    *(undefined4 *)PTR_DAT_0127de60 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015c);
    *(undefined4 *)PTR_DAT_0127de44 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015d);
    *(undefined4 *)PTR_DAT_0127de48 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015e);
    *(undefined4 *)PTR_DAT_0127de10 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015f);
    *(undefined4 *)PTR_DAT_0127de64 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000160);
    *(undefined4 *)PTR_DAT_0127dedc = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000161);
    *(undefined4 *)PTR_DAT_0127de4c = uVar4;
    cRam0141d6dc = '\x01';
  }
  uStack_15c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_11c = 0;
  uStack_144 = (ulonglong)uStack_15c << 0x20;
  uStack_13c = CONCAT44(uStack_154,uStack_158);
  puVar9 = &uStack_160;
  uStack_134 = 0;
  uStack_148 = 0;
  uStack_160 = 0;
  uStack_120 = 0;
  uStack_124 = 0;
  uStack_14c = 0;
  uStack_150 = 0;
  iVar11 = *(int *)(iStack_108 + 8);
  if (iVar11 != 0) {
    puVar9 = *(undefined4 **)(iVar11 + 0xc);
  }
  uStack_130 = uStack_15c;
  uStack_12c = uStack_158;
  uStack_128 = uStack_154;
  if (iVar11 != 0 && puVar9 != (undefined4 *)0x0) {
    uStack_f0 = 0xffffffff;
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
              (&uStack_174,puVar9,*(undefined4 *)PTR_DAT_0127de0c);
    uStack_f0 = 0x11;
    uStack_134 = uStack_174;
    uStack_130 = uStack_170;
    uStack_12c = uStack_16c;
    uStack_128 = uStack_168;
    uStack_124 = uStack_164;
    puStack_21c = PTR_DAT_0127de48;
    puStack_204 = (undefined4 *)PTR_DAT_0127de5c;
    puStack_20c = (undefined4 *)PTR_DAT_0127ded8;
    puStack_218 = (undefined4 *)PTR_DAT_0127dee8;
    puStack_1e8 = (undefined4 *)PTR_DAT_0127de44;
    puStack_1f0 = (undefined4 *)PTR_DAT_0127de60;
    puStack_208 = (undefined4 *)PTR_DAT_0127de80;
    puStack_1f4 = (undefined4 *)PTR_DAT_0127c314;
    puStack_214 = (undefined4 *)PTR_DAT_0127de10;
    puStack_1ec = (undefined4 *)PTR_DAT_0127de4c;
    puStack_1f8 = (undefined4 *)PTR_DAT_0127de64;
    puStack_200 = (undefined4 *)PTR_DAT_0127dedc;
    puStack_210 = (undefined4 *)PTR_DAT_0127de84;
    iVar11 = 0;
    lVar12 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while( true ) {
      iStack_104 = (int)lVar12;
      iStack_1fc = iVar11;
      iStack_fc = iStack_104;
      iVar10 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
               MoveNext(&uStack_134,*(undefined4 *)((ulonglong)lVar12 >> 0x20));
      iVar11 = iStack_1fc;
      puVar9 = puStack_208;
      if (iVar10 != 1) break;
      iStack_fc = iStack_104;
      uStack_f0 = 0x12;
      System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                (&uStack_17c,&uStack_134,*puStack_204);
      uStack_11c = uStack_178;
      uStack_120 = uStack_17c;
      iStack_fc = iStack_104;
      uStack_f0 = 1;
      iVar11 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                         (&uStack_120,*puStack_20c);
      if (iVar11 == 0) {
        iStack_f8 = iStack_104;
        uStack_f0 = 2;
        func_0x00e899f0();
        iVar11 = extraout_r1_01;
      }
      iStack_fc = iStack_104;
      uStack_f0 = 3;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_18c,iVar11,*puStack_218);
      uStack_144 = lStack_18c;
      uStack_13c = uStack_184;
      while( true ) {
        uStack_f0 = 10;
        iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_144,*puStack_1e8);
        if (iVar11 != 1) break;
        uStack_f0 = 0xb;
        iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_144,*puStack_1f0);
        if (iVar11 == 0) {
          uStack_f0 = 4;
          iVar11 = func_0x00e899f0();
        }
        if (*(int *)(iVar11 + 0xc) < 1) {
          uStack_f0 = 6;
          iStack_1e4 = iVar11;
          iVar11 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar11 + 0x10),0,0);
          if (iVar11 == 1) {
            uStack_f0 = 7;
            iVar11 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_1e4 + 0x10),0,0);
            if (iVar11 == 1) {
              iVar11 = *(int *)(iStack_1e4 + 0x10);
              if (iVar11 == 0) {
                uStack_f0 = 8;
                iVar11 = func_0x00e899f0();
              }
              uStack_f0 = 9;
              UnityEngine.AssetBundle::Unload(iVar11,1,0);
              *(undefined4 *)(iStack_1e4 + 0x10) = 0;
              *(undefined1 *)(iStack_1e4 + 0x14) = 0;
            }
          }
        }
      }
      iStack_1e4 = 0xa1;
      iStack_fc = 0xa1;
      uStack_19c = (undefined4)uStack_144;
      uStack_198 = uStack_144._4_4_;
      uStack_194 = (undefined4)uStack_13c;
      uStack_190 = uStack_13c._4_4_;
      uStack_f0 = 0xc;
      iVar10 = func_0x00e91990(*puStack_210);
      iVar11 = iStack_1e4;
      if (iVar10 == 0) {
        iStack_f8 = iStack_1e4;
        uStack_f0 = 0xd;
        func_0x00e899f0();
        iVar11 = extraout_r1_00;
      }
      uStack_f0 = 0xe;
      iStack_fc = iVar11;
      func_0x00e97d9c(&uStack_118,0,*puStack_1f4);
      iStack_fc = iStack_1e4;
      uStack_f0 = 0xf;
      (*(code *)*puStack_114)(uStack_118);
      uStack_f0 = 0x11;
      iVar11 = iStack_1fc;
      lVar12 = ZEXT48(puStack_21c) << 0x20;
      if ((iStack_1e4 != 0xa1) &&
         (iVar11 = 0, lVar12 = CONCAT44(puStack_21c,iStack_1e4), iStack_1fc != 0)) {
        iStack_f8 = iStack_1e4;
        uStack_f0 = 0x10;
        lVar12 = func_0x0014db34(iStack_1fc);
        uStack_f0 = extraout_r2;
        iVar11 = extraout_r3;
      }
    }
    uStack_1b0 = CONCAT44(uStack_130,uStack_134);
    uStack_1a8 = CONCAT44(uStack_128,uStack_12c);
    uStack_1a0 = uStack_124;
    uStack_f0 = 0xffffffff;
    iVar10 = func_0x00e91990(*puStack_208,&uStack_1b0);
    if (iVar10 != 0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_110,0,*puStack_1f4);
      uStack_f0 = 0xffffffff;
      (*(code *)*puStack_10c)(uStack_110);
      uStack_100 = 0;
      puStack_208 = puVar9;
      iStack_1fc = iVar11;
      if (*(int *)(iStack_108 + 0xc) != 0) {
        uStack_f0 = 0xffffffff;
        System.Collections.Generic.Dictionary<string,_string>::GetEnumerator
                  (&uStack_1c4,*(int *)(iStack_108 + 0xc),*puStack_214);
        uStack_160 = uStack_1c4;
        uStack_15c = uStack_1c0;
        uStack_158 = uStack_1bc;
        uStack_154 = uStack_1b8;
        uStack_150 = uStack_1b4;
        while( true ) {
          uStack_f0 = 0x1a;
          iVar10 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                             (&uStack_160,*puStack_1ec);
          iVar11 = iStack_1fc;
          if (iVar10 != 1) break;
          uStack_f0 = 0x1b;
          System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                    (&uStack_1cc,&uStack_160,*puStack_1f8);
          uStack_148 = uStack_1c8;
          uStack_14c = uStack_1cc;
          uStack_f0 = 0x13;
          iVar11 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                             (&uStack_14c,*puStack_200);
          if (iVar11 == 0) {
            uStack_f0 = 0x14;
            iVar11 = func_0x00e899f0();
          }
          iVar11 = *(int *)(iVar11 + 8);
          if (iVar11 == 0) {
            uStack_f0 = 0x15;
            func_0x00e899f0();
            iVar11 = extraout_r1;
          }
          if (*(int *)(iVar11 + 0xc) < 1) {
            uStack_f0 = 0x16;
            iStack_1e4 = iVar11;
            iVar11 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar11 + 0x10),0,0);
            if (iVar11 == 1) {
              uStack_f0 = 0x17;
              iVar11 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_1e4 + 0x10),0,0);
              if (iVar11 == 1) {
                iVar11 = *(int *)(iStack_1e4 + 0x10);
                if (iVar11 == 0) {
                  uStack_f0 = 0x18;
                  iVar11 = func_0x00e899f0();
                }
                uStack_f0 = 0x19;
                UnityEngine.AssetBundle::Unload(iVar11,1,0);
                *(undefined4 *)(iStack_1e4 + 0x10) = 0;
                *(undefined1 *)(iStack_1e4 + 0x14) = 0;
              }
            }
          }
        }
        uStack_1e0 = uStack_160;
        uStack_1dc = uStack_15c;
        uStack_1d8 = uStack_158;
        uStack_1d4 = uStack_154;
        uStack_1d0 = uStack_150;
        uStack_f0 = 0xffffffff;
        iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
        if (iVar10 != 0) {
          uStack_f0 = 0xffffffff;
          func_0x00e97d9c(&uStack_110,0,*puStack_1f4);
          uStack_f0 = 0xffffffff;
          (*(code *)*puStack_10c)(uStack_110);
          iVar11 = __Unwind_SjLj_Unregister(auStack_f4);
          return iVar11;
        }
        uStack_f0 = 0xffffffff;
        func_0x00e899f0();
        uStack_f0 = 0xffffffff;
        func_0x0014db34(iVar11);
        if (cRam0141d6e0 == '\0') {
          uVar4 = func_0x00e8e7f8(0x248);
          *(undefined4 *)PTR_DAT_0127de38 = uVar4;
          uVar4 = func_0x00e8e864(0x8000016a);
          *(undefined4 *)PTR_DAT_0127de28 = uVar4;
          cRam0141d6e0 = '\x01';
        }
        uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de38);
        System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
                  (uVar4,*(undefined4 *)PTR_DAT_0127de28);
        *(undefined4 *)(extraout_r2_00 * 0x8000 + 8) = uVar4;
        return extraout_r2_00 * 0x8000;
      }
    }
  }
  uStack_f0 = 0xffffffff;
  func_0x00e899f0();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xfe,0x14f592);
  (*pcVar1)();
}



// FrAssetBundleConfig_o* FrAssetBundleManager__GetConfig (FrAssetBundleManager_o* __this, System_String_o* path, const MethodInfo* method);
// RVA 0x14b81c

/* WARNING: Removing unreachable block (ram,0x0014f236) */
/* WARNING: Removing unreachable block (ram,0x0014f624) */
/* WARNING: Removing unreachable block (ram,0x0014f604) */

int FrAssetBundleManager::GetConfig(int param_1,int param_2)

{
  code *pcVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r3;
  undefined4 uVar9;
  longlong lVar10;
  undefined1 auStack_210 [20];
  undefined *puStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 *puStack_1e0;
  int iStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 *puStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  longlong lStack_16c;
  undefined8 uStack_164;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined8 uStack_124;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int ***pppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  uVar9 = 0x141d6f0;
  if (cRam0141d6f0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x238);
    *(undefined4 *)PTR_DAT_0127de94 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x287);
    *(undefined4 *)PTR_DAT_0127dff0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x288);
    cRam0141d6f0 = '\x01';
    *(undefined4 *)PTR_DAT_0127dff4 = uVar4;
  }
  uVar4 = 0;
  if (param_2 != 0) {
    iVar5 = System.String::LastIndexOf(param_2,0x2f,0);
    uVar4 = System.String::Substring(param_2,0,iVar5 + 1,0);
    puVar2 = PTR_DAT_0127de94;
    iVar5 = *(int *)PTR_DAT_0127de94;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    uVar9 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_24 = 0;
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127dff0,uVar4,uVar9);
    uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127dff4,uVar4,0);
    UnityEngine.Debug::Log(0,uVar6,0);
    if (*(int *)(param_1 + 8) != 0) {
      func_0x00e97d5c(&iStack_20,0x14);
      iVar5 = (*(code *)*puStack_1c)(iStack_20,uVar4);
      return iVar5;
    }
  }
  func_0x00e899f0();
  uStack_28 = 0x14f95d;
  iStack_38 = param_1;
  uStack_34 = uVar4;
  uStack_30 = uVar9;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  iVar7 = GetConfig();
  iVar5 = extraout_r2_02;
  if (iVar7 != 0) {
    iVar5 = *(int *)(iVar7 + 0xc);
  }
  if (iVar7 != 0 && iVar5 != 0) {
    func_0x00e97d5c(&uStack_40,0x14);
    uVar9 = (*(code *)*puStack_3c)(uStack_40,extraout_r1_02);
    iVar5 = FrAssetBundleConfig::UpdatRrefCount(iVar7,uVar9,0);
    if (extraout_r2_01 == 1) {
      iVar5 = FrAssetBundleConfig::UnloadRes(iVar7);
    }
    return iVar5;
  }
  func_0x00e899f0();
  uStack_44 = 0x14f9a5;
  ppiStack_48 = &piStack_2c;
  if (extraout_r1_03 == 0) {
    func_0x00e899f0();
  }
  FrAssetBundleConfig::ClearRrefCount(extraout_r1_03);
  cVar3 = cRam0141d6dc;
  puStack_ac = auStack_210;
  iStack_b8 = iRam0014f64c + 0x14ef40;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam0014f650 | 1) + 0x14ef54;
  iStack_e8 = extraout_r1_03;
  pppiStack_b4 = &ppiStack_48;
  __Unwind_SjLj_Register(auStack_d4);
  if (cVar3 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x242);
    *(undefined4 *)PTR_DAT_0127de84 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x243);
    *(undefined4 *)PTR_DAT_0127de80 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x244);
    *(undefined4 *)PTR_DAT_0127de88 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000157);
    *(undefined4 *)PTR_DAT_0127de0c = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000158);
    *(undefined4 *)PTR_DAT_0127de5c = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000159);
    *(undefined4 *)PTR_DAT_0127ded8 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000015a);
    *(undefined4 *)PTR_DAT_0127dee8 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000015b);
    *(undefined4 *)PTR_DAT_0127de60 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000015c);
    *(undefined4 *)PTR_DAT_0127de44 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000015d);
    *(undefined4 *)PTR_DAT_0127de48 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000015e);
    *(undefined4 *)PTR_DAT_0127de10 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000015f);
    *(undefined4 *)PTR_DAT_0127de64 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000160);
    *(undefined4 *)PTR_DAT_0127dedc = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000161);
    *(undefined4 *)PTR_DAT_0127de4c = uVar9;
    cRam0141d6dc = '\x01';
  }
  uStack_13c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_fc = 0;
  uStack_124 = (ulonglong)uStack_13c << 0x20;
  uStack_11c = CONCAT44(uStack_134,uStack_138);
  puVar8 = &uStack_140;
  uStack_114 = 0;
  uStack_128 = 0;
  uStack_140 = 0;
  uStack_100 = 0;
  uStack_104 = 0;
  uStack_12c = 0;
  uStack_130 = 0;
  iVar5 = *(int *)(iStack_e8 + 8);
  if (iVar5 != 0) {
    puVar8 = *(undefined4 **)(iVar5 + 0xc);
  }
  uStack_110 = uStack_13c;
  uStack_10c = uStack_138;
  uStack_108 = uStack_134;
  if (iVar5 != 0 && puVar8 != (undefined4 *)0x0) {
    uStack_d0 = 0xffffffff;
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
              (&uStack_154,puVar8,*(undefined4 *)PTR_DAT_0127de0c);
    uStack_d0 = 0x11;
    uStack_114 = uStack_154;
    uStack_110 = uStack_150;
    uStack_10c = uStack_14c;
    uStack_108 = uStack_148;
    uStack_104 = uStack_144;
    puStack_1fc = PTR_DAT_0127de48;
    puStack_1e4 = (undefined4 *)PTR_DAT_0127de5c;
    puStack_1ec = (undefined4 *)PTR_DAT_0127ded8;
    puStack_1f8 = (undefined4 *)PTR_DAT_0127dee8;
    puStack_1c8 = (undefined4 *)PTR_DAT_0127de44;
    puStack_1d0 = (undefined4 *)PTR_DAT_0127de60;
    puStack_1e8 = (undefined4 *)PTR_DAT_0127de80;
    puStack_1d4 = (undefined4 *)PTR_DAT_0127c314;
    puStack_1f4 = (undefined4 *)PTR_DAT_0127de10;
    puStack_1cc = (undefined4 *)PTR_DAT_0127de4c;
    puStack_1d8 = (undefined4 *)PTR_DAT_0127de64;
    puStack_1e0 = (undefined4 *)PTR_DAT_0127dedc;
    puStack_1f0 = (undefined4 *)PTR_DAT_0127de84;
    iVar5 = 0;
    lVar10 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while (iStack_e4 = (int)lVar10, iStack_1dc = iVar5, iStack_dc = iStack_e4,
          iVar7 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
                  MoveNext(&uStack_114,*(undefined4 *)((ulonglong)lVar10 >> 0x20)),
          iVar5 = iStack_1dc, puVar8 = puStack_1e8, iVar7 == 1) {
      iStack_dc = iStack_e4;
      uStack_d0 = 0x12;
      System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                (&uStack_15c,&uStack_114,*puStack_1e4);
      uStack_fc = uStack_158;
      uStack_100 = uStack_15c;
      iStack_dc = iStack_e4;
      uStack_d0 = 1;
      iVar5 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                        (&uStack_100,*puStack_1ec);
      if (iVar5 == 0) {
        iStack_d8 = iStack_e4;
        uStack_d0 = 2;
        func_0x00e899f0();
        iVar5 = extraout_r1_01;
      }
      iStack_dc = iStack_e4;
      uStack_d0 = 3;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_16c,iVar5,*puStack_1f8);
      uStack_124 = lStack_16c;
      uStack_11c = uStack_164;
      while( true ) {
        uStack_d0 = 10;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_124,*puStack_1c8);
        if (iVar5 != 1) break;
        uStack_d0 = 0xb;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_124,*puStack_1d0);
        if (iVar5 == 0) {
          uStack_d0 = 4;
          iVar5 = func_0x00e899f0();
        }
        if (*(int *)(iVar5 + 0xc) < 1) {
          uStack_d0 = 6;
          iStack_1c4 = iVar5;
          iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x10),0,0);
          if (iVar5 == 1) {
            uStack_d0 = 7;
            iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_1c4 + 0x10),0,0);
            if (iVar5 == 1) {
              iVar5 = *(int *)(iStack_1c4 + 0x10);
              if (iVar5 == 0) {
                uStack_d0 = 8;
                iVar5 = func_0x00e899f0();
              }
              uStack_d0 = 9;
              UnityEngine.AssetBundle::Unload(iVar5,1,0);
              *(undefined4 *)(iStack_1c4 + 0x10) = 0;
              *(undefined1 *)(iStack_1c4 + 0x14) = 0;
            }
          }
        }
      }
      iStack_1c4 = 0xa1;
      iStack_dc = 0xa1;
      uStack_17c = (undefined4)uStack_124;
      uStack_178 = uStack_124._4_4_;
      uStack_174 = (undefined4)uStack_11c;
      uStack_170 = uStack_11c._4_4_;
      uStack_d0 = 0xc;
      iVar7 = func_0x00e91990(*puStack_1f0);
      iVar5 = iStack_1c4;
      if (iVar7 == 0) {
        iStack_d8 = iStack_1c4;
        uStack_d0 = 0xd;
        func_0x00e899f0();
        iVar5 = extraout_r1_00;
      }
      uStack_d0 = 0xe;
      iStack_dc = iVar5;
      func_0x00e97d9c(&uStack_f8,0,*puStack_1d4);
      iStack_dc = iStack_1c4;
      uStack_d0 = 0xf;
      (*(code *)*puStack_f4)(uStack_f8);
      uStack_d0 = 0x11;
      iVar5 = iStack_1dc;
      lVar10 = ZEXT48(puStack_1fc) << 0x20;
      if ((iStack_1c4 != 0xa1) &&
         (iVar5 = 0, lVar10 = CONCAT44(puStack_1fc,iStack_1c4), iStack_1dc != 0)) {
        iStack_d8 = iStack_1c4;
        uStack_d0 = 0x10;
        lVar10 = func_0x0014db34(iStack_1dc);
        uStack_d0 = extraout_r2;
        iVar5 = extraout_r3;
      }
    }
    uStack_190 = CONCAT44(uStack_110,uStack_114);
    uStack_188 = CONCAT44(uStack_108,uStack_10c);
    uStack_180 = uStack_104;
    uStack_d0 = 0xffffffff;
    iVar7 = func_0x00e91990(*puStack_1e8,&uStack_190);
    if (iVar7 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_f0,0,*puStack_1d4);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_ec)(uStack_f0);
      uStack_e0 = 0;
      puStack_1e8 = puVar8;
      iStack_1dc = iVar5;
      if (*(int *)(iStack_e8 + 0xc) != 0) {
        uStack_d0 = 0xffffffff;
        System.Collections.Generic.Dictionary<string,_string>::GetEnumerator
                  (&uStack_1a4,*(int *)(iStack_e8 + 0xc),*puStack_1f4);
        uStack_140 = uStack_1a4;
        uStack_13c = uStack_1a0;
        uStack_138 = uStack_19c;
        uStack_134 = uStack_198;
        uStack_130 = uStack_194;
        while( true ) {
          uStack_d0 = 0x1a;
          iVar7 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                            (&uStack_140,*puStack_1cc);
          iVar5 = iStack_1dc;
          if (iVar7 != 1) break;
          uStack_d0 = 0x1b;
          System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                    (&uStack_1ac,&uStack_140,*puStack_1d8);
          uStack_128 = uStack_1a8;
          uStack_12c = uStack_1ac;
          uStack_d0 = 0x13;
          iVar5 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                            (&uStack_12c,*puStack_1e0);
          if (iVar5 == 0) {
            uStack_d0 = 0x14;
            iVar5 = func_0x00e899f0();
          }
          iVar5 = *(int *)(iVar5 + 8);
          if (iVar5 == 0) {
            uStack_d0 = 0x15;
            func_0x00e899f0();
            iVar5 = extraout_r1;
          }
          if (*(int *)(iVar5 + 0xc) < 1) {
            uStack_d0 = 0x16;
            iStack_1c4 = iVar5;
            iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x10),0,0);
            if (iVar5 == 1) {
              uStack_d0 = 0x17;
              iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_1c4 + 0x10),0,0);
              if (iVar5 == 1) {
                iVar5 = *(int *)(iStack_1c4 + 0x10);
                if (iVar5 == 0) {
                  uStack_d0 = 0x18;
                  iVar5 = func_0x00e899f0();
                }
                uStack_d0 = 0x19;
                UnityEngine.AssetBundle::Unload(iVar5,1,0);
                *(undefined4 *)(iStack_1c4 + 0x10) = 0;
                *(undefined1 *)(iStack_1c4 + 0x14) = 0;
              }
            }
          }
        }
        uStack_1c0 = uStack_140;
        uStack_1bc = uStack_13c;
        uStack_1b8 = uStack_138;
        uStack_1b4 = uStack_134;
        uStack_1b0 = uStack_130;
        uStack_d0 = 0xffffffff;
        iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
        if (iVar7 != 0) {
          uStack_d0 = 0xffffffff;
          func_0x00e97d9c(&uStack_f0,0,*puStack_1d4);
          uStack_d0 = 0xffffffff;
          (*(code *)*puStack_ec)(uStack_f0);
          iVar5 = __Unwind_SjLj_Unregister(auStack_d4);
          return iVar5;
        }
        uStack_d0 = 0xffffffff;
        func_0x00e899f0();
        uStack_d0 = 0xffffffff;
        func_0x0014db34(iVar5);
        if (cRam0141d6e0 == '\0') {
          uVar9 = func_0x00e8e7f8(0x248);
          *(undefined4 *)PTR_DAT_0127de38 = uVar9;
          uVar9 = func_0x00e8e864(0x8000016a);
          *(undefined4 *)PTR_DAT_0127de28 = uVar9;
          cRam0141d6e0 = '\x01';
        }
        uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de38);
        System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
                  (uVar9,*(undefined4 *)PTR_DAT_0127de28);
        *(undefined4 *)(extraout_r2_00 * 0x8000 + 8) = uVar9;
        return extraout_r2_00 * 0x8000;
      }
    }
  }
  uStack_d0 = 0xffffffff;
  func_0x00e899f0();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xfe,0x14f592);
  (*pcVar1)();
}



// void FrAssetBundleManager__UnloadAssetBundle (FrAssetBundleManager_o* __this, System_String_o* path, bool immediately, const MethodInfo* method);
// RVA 0x14b95c

/* WARNING: Removing unreachable block (ram,0x0014f236) */
/* WARNING: Removing unreachable block (ram,0x0014f624) */
/* WARNING: Removing unreachable block (ram,0x0014f604) */

int FrAssetBundleManager::UnloadAssetBundle(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar6;
  int extraout_r3;
  longlong lVar7;
  undefined1 auStack_1f0 [20];
  undefined *puStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 *puStack_1c0;
  int iStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 *puStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  longlong lStack_14c;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  uint uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  iVar3 = GetConfig();
  iVar6 = extraout_r2_01;
  if (iVar3 != 0) {
    iVar6 = *(int *)(iVar3 + 0xc);
  }
  if (iVar3 != 0 && iVar6 != 0) {
    func_0x00e97d5c(&iStack_1c,0x14);
    uVar4 = (*(code *)*puStack_18)(iStack_1c,param_2);
    iVar6 = FrAssetBundleConfig::UpdatRrefCount(iVar3,uVar4,0);
    if (param_3 == 1) {
      iVar6 = FrAssetBundleConfig::UnloadRes(iVar3);
    }
    return iVar6;
  }
  func_0x00e899f0();
  uStack_20 = 0x14f9a5;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (extraout_r1_02 == 0) {
    func_0x00e899f0();
  }
  FrAssetBundleConfig::ClearRrefCount(extraout_r1_02);
  cVar2 = cRam0141d6dc;
  puStack_8c = auStack_1f0;
  iStack_98 = iRam0014f64c + 0x14ef40;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam0014f650 | 1) + 0x14ef54;
  iStack_c8 = extraout_r1_02;
  ppiStack_94 = &piStack_24;
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x242);
    *(undefined4 *)PTR_DAT_0127de84 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x243);
    *(undefined4 *)PTR_DAT_0127de80 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x244);
    *(undefined4 *)PTR_DAT_0127de88 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000157);
    *(undefined4 *)PTR_DAT_0127de0c = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000158);
    *(undefined4 *)PTR_DAT_0127de5c = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000159);
    *(undefined4 *)PTR_DAT_0127ded8 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015a);
    *(undefined4 *)PTR_DAT_0127dee8 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015b);
    *(undefined4 *)PTR_DAT_0127de60 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015c);
    *(undefined4 *)PTR_DAT_0127de44 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015d);
    *(undefined4 *)PTR_DAT_0127de48 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015e);
    *(undefined4 *)PTR_DAT_0127de10 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015f);
    *(undefined4 *)PTR_DAT_0127de64 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000160);
    *(undefined4 *)PTR_DAT_0127dedc = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000161);
    *(undefined4 *)PTR_DAT_0127de4c = uVar4;
    cRam0141d6dc = '\x01';
  }
  uStack_11c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_118 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  uStack_104 = (ulonglong)uStack_11c << 0x20;
  uStack_fc = CONCAT44(uStack_114,uStack_118);
  puVar5 = &uStack_120;
  uStack_f4 = 0;
  uStack_108 = 0;
  uStack_120 = 0;
  uStack_e0 = 0;
  uStack_e4 = 0;
  uStack_10c = 0;
  uStack_110 = 0;
  iVar6 = *(int *)(iStack_c8 + 8);
  if (iVar6 != 0) {
    puVar5 = *(undefined4 **)(iVar6 + 0xc);
  }
  uStack_f0 = uStack_11c;
  uStack_ec = uStack_118;
  uStack_e8 = uStack_114;
  if (iVar6 != 0 && puVar5 != (undefined4 *)0x0) {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
              (&uStack_134,puVar5,*(undefined4 *)PTR_DAT_0127de0c);
    uStack_b0 = 0x11;
    uStack_f4 = uStack_134;
    uStack_f0 = uStack_130;
    uStack_ec = uStack_12c;
    uStack_e8 = uStack_128;
    uStack_e4 = uStack_124;
    puStack_1dc = PTR_DAT_0127de48;
    puStack_1c4 = (undefined4 *)PTR_DAT_0127de5c;
    puStack_1cc = (undefined4 *)PTR_DAT_0127ded8;
    puStack_1d8 = (undefined4 *)PTR_DAT_0127dee8;
    puStack_1a8 = (undefined4 *)PTR_DAT_0127de44;
    puStack_1b0 = (undefined4 *)PTR_DAT_0127de60;
    puStack_1c8 = (undefined4 *)PTR_DAT_0127de80;
    puStack_1b4 = (undefined4 *)PTR_DAT_0127c314;
    puStack_1d4 = (undefined4 *)PTR_DAT_0127de10;
    puStack_1ac = (undefined4 *)PTR_DAT_0127de4c;
    puStack_1b8 = (undefined4 *)PTR_DAT_0127de64;
    puStack_1c0 = (undefined4 *)PTR_DAT_0127dedc;
    puStack_1d0 = (undefined4 *)PTR_DAT_0127de84;
    iVar6 = 0;
    lVar7 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while (iStack_c4 = (int)lVar7, iStack_1bc = iVar6, iStack_bc = iStack_c4,
          iVar3 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
                  MoveNext(&uStack_f4,*(undefined4 *)((ulonglong)lVar7 >> 0x20)), iVar6 = iStack_1bc
          , puVar5 = puStack_1c8, iVar3 == 1) {
      iStack_bc = iStack_c4;
      uStack_b0 = 0x12;
      System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                (&uStack_13c,&uStack_f4,*puStack_1c4);
      uStack_dc = uStack_138;
      uStack_e0 = uStack_13c;
      iStack_bc = iStack_c4;
      uStack_b0 = 1;
      iVar6 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                        (&uStack_e0,*puStack_1cc);
      if (iVar6 == 0) {
        iStack_b8 = iStack_c4;
        uStack_b0 = 2;
        func_0x00e899f0();
        iVar6 = extraout_r1_01;
      }
      iStack_bc = iStack_c4;
      uStack_b0 = 3;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_14c,iVar6,*puStack_1d8);
      uStack_104 = lStack_14c;
      uStack_fc = uStack_144;
      while( true ) {
        uStack_b0 = 10;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_104,*puStack_1a8);
        if (iVar6 != 1) break;
        uStack_b0 = 0xb;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_104,*puStack_1b0);
        if (iVar6 == 0) {
          uStack_b0 = 4;
          iVar6 = func_0x00e899f0();
        }
        if (*(int *)(iVar6 + 0xc) < 1) {
          uStack_b0 = 6;
          iStack_1a4 = iVar6;
          iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x10),0,0);
          if (iVar6 == 1) {
            uStack_b0 = 7;
            iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_1a4 + 0x10),0,0);
            if (iVar6 == 1) {
              iVar6 = *(int *)(iStack_1a4 + 0x10);
              if (iVar6 == 0) {
                uStack_b0 = 8;
                iVar6 = func_0x00e899f0();
              }
              uStack_b0 = 9;
              UnityEngine.AssetBundle::Unload(iVar6,1,0);
              *(undefined4 *)(iStack_1a4 + 0x10) = 0;
              *(undefined1 *)(iStack_1a4 + 0x14) = 0;
            }
          }
        }
      }
      iStack_1a4 = 0xa1;
      iStack_bc = 0xa1;
      uStack_15c = (undefined4)uStack_104;
      uStack_158 = uStack_104._4_4_;
      uStack_154 = (undefined4)uStack_fc;
      uStack_150 = uStack_fc._4_4_;
      uStack_b0 = 0xc;
      iVar3 = func_0x00e91990(*puStack_1d0);
      iVar6 = iStack_1a4;
      if (iVar3 == 0) {
        iStack_b8 = iStack_1a4;
        uStack_b0 = 0xd;
        func_0x00e899f0();
        iVar6 = extraout_r1_00;
      }
      uStack_b0 = 0xe;
      iStack_bc = iVar6;
      func_0x00e97d9c(&uStack_d8,0,*puStack_1b4);
      iStack_bc = iStack_1a4;
      uStack_b0 = 0xf;
      (*(code *)*puStack_d4)(uStack_d8);
      uStack_b0 = 0x11;
      iVar6 = iStack_1bc;
      lVar7 = ZEXT48(puStack_1dc) << 0x20;
      if ((iStack_1a4 != 0xa1) &&
         (iVar6 = 0, lVar7 = CONCAT44(puStack_1dc,iStack_1a4), iStack_1bc != 0)) {
        iStack_b8 = iStack_1a4;
        uStack_b0 = 0x10;
        lVar7 = func_0x0014db34(iStack_1bc);
        uStack_b0 = extraout_r2;
        iVar6 = extraout_r3;
      }
    }
    uStack_170 = CONCAT44(uStack_f0,uStack_f4);
    uStack_168 = CONCAT44(uStack_e8,uStack_ec);
    uStack_160 = uStack_e4;
    uStack_b0 = 0xffffffff;
    iVar3 = func_0x00e91990(*puStack_1c8,&uStack_170);
    if (iVar3 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*puStack_1b4);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
      uStack_c0 = 0;
      puStack_1c8 = puVar5;
      iStack_1bc = iVar6;
      if (*(int *)(iStack_c8 + 0xc) != 0) {
        uStack_b0 = 0xffffffff;
        System.Collections.Generic.Dictionary<string,_string>::GetEnumerator
                  (&uStack_184,*(int *)(iStack_c8 + 0xc),*puStack_1d4);
        uStack_120 = uStack_184;
        uStack_11c = uStack_180;
        uStack_118 = uStack_17c;
        uStack_114 = uStack_178;
        uStack_110 = uStack_174;
        while( true ) {
          uStack_b0 = 0x1a;
          iVar3 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                            (&uStack_120,*puStack_1ac);
          iVar6 = iStack_1bc;
          if (iVar3 != 1) break;
          uStack_b0 = 0x1b;
          System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                    (&uStack_18c,&uStack_120,*puStack_1b8);
          uStack_108 = uStack_188;
          uStack_10c = uStack_18c;
          uStack_b0 = 0x13;
          iVar6 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                            (&uStack_10c,*puStack_1c0);
          if (iVar6 == 0) {
            uStack_b0 = 0x14;
            iVar6 = func_0x00e899f0();
          }
          iVar6 = *(int *)(iVar6 + 8);
          if (iVar6 == 0) {
            uStack_b0 = 0x15;
            func_0x00e899f0();
            iVar6 = extraout_r1;
          }
          if (*(int *)(iVar6 + 0xc) < 1) {
            uStack_b0 = 0x16;
            iStack_1a4 = iVar6;
            iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x10),0,0);
            if (iVar6 == 1) {
              uStack_b0 = 0x17;
              iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_1a4 + 0x10),0,0);
              if (iVar6 == 1) {
                iVar6 = *(int *)(iStack_1a4 + 0x10);
                if (iVar6 == 0) {
                  uStack_b0 = 0x18;
                  iVar6 = func_0x00e899f0();
                }
                uStack_b0 = 0x19;
                UnityEngine.AssetBundle::Unload(iVar6,1,0);
                *(undefined4 *)(iStack_1a4 + 0x10) = 0;
                *(undefined1 *)(iStack_1a4 + 0x14) = 0;
              }
            }
          }
        }
        uStack_1a0 = uStack_120;
        uStack_19c = uStack_11c;
        uStack_198 = uStack_118;
        uStack_194 = uStack_114;
        uStack_190 = uStack_110;
        uStack_b0 = 0xffffffff;
        iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
        if (iVar3 != 0) {
          uStack_b0 = 0xffffffff;
          func_0x00e97d9c(&uStack_d0,0,*puStack_1b4);
          uStack_b0 = 0xffffffff;
          (*(code *)*puStack_cc)(uStack_d0);
          iVar6 = __Unwind_SjLj_Unregister(auStack_b4);
          return iVar6;
        }
        uStack_b0 = 0xffffffff;
        func_0x00e899f0();
        uStack_b0 = 0xffffffff;
        func_0x0014db34(iVar6);
        if (cRam0141d6e0 == '\0') {
          uVar4 = func_0x00e8e7f8(0x248);
          *(undefined4 *)PTR_DAT_0127de38 = uVar4;
          uVar4 = func_0x00e8e864(0x8000016a);
          *(undefined4 *)PTR_DAT_0127de28 = uVar4;
          cRam0141d6e0 = '\x01';
        }
        uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de38);
        System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
                  (uVar4,*(undefined4 *)PTR_DAT_0127de28);
        *(undefined4 *)(extraout_r2_00 * 0x8000 + 8) = uVar4;
        return extraout_r2_00 * 0x8000;
      }
    }
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xfe,0x14f592);
  (*pcVar1)();
}



// void FrAssetBundleManager__UnloadAllAssetBundle (FrAssetBundleManager_o* __this, FrAssetBundleConfig_o* config, const MethodInfo* method);
// RVA 0x14b9a4

/* WARNING: Removing unreachable block (ram,0x0014f236) */
/* WARNING: Removing unreachable block (ram,0x0014f624) */
/* WARNING: Removing unreachable block (ram,0x0014f604) */

int FrAssetBundleManager::UnloadAllAssetBundle(undefined4 param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  longlong lVar7;
  undefined1 auStack_1d0 [20];
  undefined *puStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  int iStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  int iStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  longlong lStack_12c;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (param_2 == 0) {
    func_0x00e899f0();
  }
  FrAssetBundleConfig::ClearRrefCount(param_2);
  cVar2 = cRam0141d6dc;
  puStack_6c = auStack_1d0;
  iStack_78 = iRam0014f64c + 0x14ef40;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0014f650 | 1) + 0x14ef54;
  iStack_a8 = param_2;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x242);
    *(undefined4 *)PTR_DAT_0127de84 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x243);
    *(undefined4 *)PTR_DAT_0127de80 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x244);
    *(undefined4 *)PTR_DAT_0127de88 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000157);
    *(undefined4 *)PTR_DAT_0127de0c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000158);
    *(undefined4 *)PTR_DAT_0127de5c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000159);
    *(undefined4 *)PTR_DAT_0127ded8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015a);
    *(undefined4 *)PTR_DAT_0127dee8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015b);
    *(undefined4 *)PTR_DAT_0127de60 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015c);
    *(undefined4 *)PTR_DAT_0127de44 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015d);
    *(undefined4 *)PTR_DAT_0127de48 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015e);
    *(undefined4 *)PTR_DAT_0127de10 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015f);
    *(undefined4 *)PTR_DAT_0127de64 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000160);
    *(undefined4 *)PTR_DAT_0127dedc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000161);
    *(undefined4 *)PTR_DAT_0127de4c = uVar3;
    cRam0141d6dc = '\x01';
  }
  uStack_fc = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_bc = 0;
  uStack_e4 = (ulonglong)uStack_fc << 0x20;
  uStack_dc = CONCAT44(uStack_f4,uStack_f8);
  puVar6 = &uStack_100;
  uStack_d4 = 0;
  uStack_e8 = 0;
  uStack_100 = 0;
  uStack_c0 = 0;
  uStack_c4 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  iVar4 = *(int *)(iStack_a8 + 8);
  if (iVar4 != 0) {
    puVar6 = *(undefined4 **)(iVar4 + 0xc);
  }
  uStack_d0 = uStack_fc;
  uStack_cc = uStack_f8;
  uStack_c8 = uStack_f4;
  if (iVar4 != 0 && puVar6 != (undefined4 *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
              (&uStack_114,puVar6,*(undefined4 *)PTR_DAT_0127de0c);
    uStack_90 = 0x11;
    uStack_d4 = uStack_114;
    uStack_d0 = uStack_110;
    uStack_cc = uStack_10c;
    uStack_c8 = uStack_108;
    uStack_c4 = uStack_104;
    puStack_1bc = PTR_DAT_0127de48;
    puStack_1a4 = (undefined4 *)PTR_DAT_0127de5c;
    puStack_1ac = (undefined4 *)PTR_DAT_0127ded8;
    puStack_1b8 = (undefined4 *)PTR_DAT_0127dee8;
    puStack_188 = (undefined4 *)PTR_DAT_0127de44;
    puStack_190 = (undefined4 *)PTR_DAT_0127de60;
    puStack_1a8 = (undefined4 *)PTR_DAT_0127de80;
    puStack_194 = (undefined4 *)PTR_DAT_0127c314;
    puStack_1b4 = (undefined4 *)PTR_DAT_0127de10;
    puStack_18c = (undefined4 *)PTR_DAT_0127de4c;
    puStack_198 = (undefined4 *)PTR_DAT_0127de64;
    puStack_1a0 = (undefined4 *)PTR_DAT_0127dedc;
    puStack_1b0 = (undefined4 *)PTR_DAT_0127de84;
    iVar4 = 0;
    lVar7 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while (iStack_a4 = (int)lVar7, iStack_19c = iVar4, iStack_9c = iStack_a4,
          iVar5 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
                  MoveNext(&uStack_d4,*(undefined4 *)((ulonglong)lVar7 >> 0x20)), iVar4 = iStack_19c
          , puVar6 = puStack_1a8, iVar5 == 1) {
      iStack_9c = iStack_a4;
      uStack_90 = 0x12;
      System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                (&uStack_11c,&uStack_d4,*puStack_1a4);
      uStack_bc = uStack_118;
      uStack_c0 = uStack_11c;
      iStack_9c = iStack_a4;
      uStack_90 = 1;
      iVar4 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                        (&uStack_c0,*puStack_1ac);
      if (iVar4 == 0) {
        iStack_98 = iStack_a4;
        uStack_90 = 2;
        func_0x00e899f0();
        iVar4 = extraout_r1_01;
      }
      iStack_9c = iStack_a4;
      uStack_90 = 3;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_12c,iVar4,*puStack_1b8);
      uStack_e4 = lStack_12c;
      uStack_dc = uStack_124;
      while( true ) {
        uStack_90 = 10;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_e4,*puStack_188);
        if (iVar4 != 1) break;
        uStack_90 = 0xb;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_e4,*puStack_190);
        if (iVar4 == 0) {
          uStack_90 = 4;
          iVar4 = func_0x00e899f0();
        }
        if (*(int *)(iVar4 + 0xc) < 1) {
          uStack_90 = 6;
          iStack_184 = iVar4;
          iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
          if (iVar4 == 1) {
            uStack_90 = 7;
            iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_184 + 0x10),0,0);
            if (iVar4 == 1) {
              iVar4 = *(int *)(iStack_184 + 0x10);
              if (iVar4 == 0) {
                uStack_90 = 8;
                iVar4 = func_0x00e899f0();
              }
              uStack_90 = 9;
              UnityEngine.AssetBundle::Unload(iVar4,1,0);
              *(undefined4 *)(iStack_184 + 0x10) = 0;
              *(undefined1 *)(iStack_184 + 0x14) = 0;
            }
          }
        }
      }
      iStack_184 = 0xa1;
      iStack_9c = 0xa1;
      uStack_13c = (undefined4)uStack_e4;
      uStack_138 = uStack_e4._4_4_;
      uStack_134 = (undefined4)uStack_dc;
      uStack_130 = uStack_dc._4_4_;
      uStack_90 = 0xc;
      iVar5 = func_0x00e91990(*puStack_1b0);
      iVar4 = iStack_184;
      if (iVar5 == 0) {
        iStack_98 = iStack_184;
        uStack_90 = 0xd;
        func_0x00e899f0();
        iVar4 = extraout_r1_00;
      }
      uStack_90 = 0xe;
      iStack_9c = iVar4;
      func_0x00e97d9c(&uStack_b8,0,*puStack_194);
      iStack_9c = iStack_184;
      uStack_90 = 0xf;
      (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 0x11;
      iVar4 = iStack_19c;
      lVar7 = ZEXT48(puStack_1bc) << 0x20;
      if ((iStack_184 != 0xa1) &&
         (iVar4 = 0, lVar7 = CONCAT44(puStack_1bc,iStack_184), iStack_19c != 0)) {
        iStack_98 = iStack_184;
        uStack_90 = 0x10;
        lVar7 = func_0x0014db34(iStack_19c);
        uStack_90 = extraout_r2;
        iVar4 = extraout_r3;
      }
    }
    uStack_150 = CONCAT44(uStack_d0,uStack_d4);
    uStack_148 = CONCAT44(uStack_c8,uStack_cc);
    uStack_140 = uStack_c4;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*puStack_1a8,&uStack_150);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*puStack_194);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0;
      puStack_1a8 = puVar6;
      iStack_19c = iVar4;
      if (*(int *)(iStack_a8 + 0xc) != 0) {
        uStack_90 = 0xffffffff;
        System.Collections.Generic.Dictionary<string,_string>::GetEnumerator
                  (&uStack_164,*(int *)(iStack_a8 + 0xc),*puStack_1b4);
        uStack_100 = uStack_164;
        uStack_fc = uStack_160;
        uStack_f8 = uStack_15c;
        uStack_f4 = uStack_158;
        uStack_f0 = uStack_154;
        while( true ) {
          uStack_90 = 0x1a;
          iVar5 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                            (&uStack_100,*puStack_18c);
          iVar4 = iStack_19c;
          if (iVar5 != 1) break;
          uStack_90 = 0x1b;
          System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                    (&uStack_16c,&uStack_100,*puStack_198);
          uStack_e8 = uStack_168;
          uStack_ec = uStack_16c;
          uStack_90 = 0x13;
          iVar4 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                            (&uStack_ec,*puStack_1a0);
          if (iVar4 == 0) {
            uStack_90 = 0x14;
            iVar4 = func_0x00e899f0();
          }
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 == 0) {
            uStack_90 = 0x15;
            func_0x00e899f0();
            iVar4 = extraout_r1;
          }
          if (*(int *)(iVar4 + 0xc) < 1) {
            uStack_90 = 0x16;
            iStack_184 = iVar4;
            iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
            if (iVar4 == 1) {
              uStack_90 = 0x17;
              iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_184 + 0x10),0,0);
              if (iVar4 == 1) {
                iVar4 = *(int *)(iStack_184 + 0x10);
                if (iVar4 == 0) {
                  uStack_90 = 0x18;
                  iVar4 = func_0x00e899f0();
                }
                uStack_90 = 0x19;
                UnityEngine.AssetBundle::Unload(iVar4,1,0);
                *(undefined4 *)(iStack_184 + 0x10) = 0;
                *(undefined1 *)(iStack_184 + 0x14) = 0;
              }
            }
          }
        }
        uStack_180 = uStack_100;
        uStack_17c = uStack_fc;
        uStack_178 = uStack_f8;
        uStack_174 = uStack_f4;
        uStack_170 = uStack_f0;
        uStack_90 = 0xffffffff;
        iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
        if (iVar5 != 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d9c(&uStack_b0,0,*puStack_194);
          uStack_90 = 0xffffffff;
          (*(code *)*puStack_ac)(uStack_b0);
          iVar4 = __Unwind_SjLj_Unregister(auStack_94);
          return iVar4;
        }
        uStack_90 = 0xffffffff;
        func_0x00e899f0();
        uStack_90 = 0xffffffff;
        func_0x0014db34(iVar4);
        if (cRam0141d6e0 == '\0') {
          uVar3 = func_0x00e8e7f8(0x248);
          *(undefined4 *)PTR_DAT_0127de38 = uVar3;
          uVar3 = func_0x00e8e864(0x8000016a);
          *(undefined4 *)PTR_DAT_0127de28 = uVar3;
          cRam0141d6e0 = '\x01';
        }
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de38);
        System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
                  (uVar3,*(undefined4 *)PTR_DAT_0127de28);
        *(undefined4 *)(extraout_r2_00 * 0x8000 + 8) = uVar3;
        return extraout_r2_00 * 0x8000;
      }
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xfe,0x14f592);
  (*pcVar1)();
}



// UnityEngine_AssetBundle_o* FrAssetBundleManager__GetAssetbundle (FrAssetBundleManager_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x14b9c4

undefined4 FrAssetBundleManager::GetAssetbundle(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r2;
  int iVar3;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  iVar1 = GetConfig();
  iVar3 = extraout_r2;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0xc);
  }
  if (iVar1 != 0 && iVar3 != 0) {
    func_0x00e97d5c(&uStack_14,0x14);
    iVar1 = (*(code *)*puStack_10)(uStack_14,param_2);
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = *(int *)(iVar1 + 8);
    }
    if (iVar1 != 0 && iVar3 != 0) {
      return *(undefined4 *)(iVar3 + 0x10);
    }
  }
  uVar2 = func_0x00e899f0();
  return uVar2;
}



