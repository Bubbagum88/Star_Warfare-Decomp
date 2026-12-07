// FrGameObject - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FrGameObject___ctor (FrGameObject_o* __this, const MethodInfo* method);
// RVA 0x149e00

void FrGameObject::_ctor(void)

{
  return;
}



// UnityEngine_GameObject_o* FrGameObject__get_mGameObject (FrGameObject_o* __this, const MethodInfo* method);
// RVA 0x149e08

undefined4 FrGameObject::get_mGameObject(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// void FrGameObject__Instantiate (FrGameObject_o* __this, bool unloadAssetBundle, const MethodInfo* method);
// RVA 0x149e0c

/* WARNING: Removing unreachable block (ram,0x0014f236) */
/* WARNING: Removing unreachable block (ram,0x0014f624) */
/* WARNING: Removing unreachable block (ram,0x0014f604) */

int * FrGameObject::Instantiate(int param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  undefined8 uVar10;
  longlong lVar11;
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
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141d6b8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    cRam0141d6b8 = '\x01';
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 8);
    iVar5 = 0;
    if (iVar4 != 0) {
      iVar5 = *(int *)(iVar4 + 0x10);
    }
    if (iVar4 != 0 && iVar5 != 0) {
      uVar3 = UnityEngine.AssetBundle::get_mainAsset(iVar5,0);
      piVar6 = (int *)UnityEngine.Object::Instantiate(0,uVar3,0);
      piVar7 = (int *)0x0;
      if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
        piVar7 = piVar6;
      }
      *(int **)(param_1 + 8) = piVar7;
      if (param_2 != 1) {
        return piVar6;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 8);
        iVar5 = 0;
        if (iVar4 != 0) {
          iVar5 = *(int *)(iVar4 + 0x10);
        }
        if (iVar4 != 0 && iVar5 != 0) {
          if (pcRam014242d0 == (code *)0x0) {
            pcRam014242d0 =
                 (code *)func_0x00e8c184("UnityEngine.AssetBundle::Unload(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f6398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar7 = (int *)(*pcRam014242d0)(iVar5,0);
          return piVar7;
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  iStack_18 = 0x14de9d;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d6bc == '\0') {
    uVar3 = func_0x00e8e7f8(0x238);
    *(undefined4 *)PTR_DAT_0127de94 = uVar3;
    cRam0141d6bc = '\x01';
  }
  UnityEngine.Object::Destroy(0,*(undefined4 *)((int)uVar10 + 8),0);
  if (((*(byte *)(*(int *)PTR_DAT_0127de94 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127de94 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = FrAssetBundleManager::GetInstance();
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  iVar8 = *(int *)((int)uVar10 + 0xc);
  iVar4 = 0;
  if (iVar8 != 0) {
    iVar4 = *(int *)(iVar8 + 8);
  }
  if ((iVar8 == 0 || iVar4 == 0) ||
     (iStack_c8 = FrAssetBundleManager::GetConfig(iVar5,*(undefined4 *)(iVar4 + 8)), iStack_c8 == 0)
     ) {
    iVar5 = func_0x00e899f0();
    if (cRam0141d6c0 == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127df8c;
    }
    else {
      uVar3 = func_0x00e8e7f8(0x239);
      *(undefined4 *)PTR_DAT_0127df8c = uVar3;
      cRam0141d6c0 = '\x01';
    }
    piVar7 = (int *)func_0x00e919f4(uVar3);
    uVar3 = System.Object::_ctor(piVar7,0);
    if (piVar7 != (int *)0x0) {
      piVar7[4] = iVar5;
      return piVar7;
    }
    piVar7 = (int *)func_0x00e899f0(uVar3);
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
    piVar7[2] = **(int **)(iVar5 + 0x50);
    return piVar7;
  }
  piVar7 = (int *)FrAssetBundleConfig::UpdatRrefCount(iStack_c8,iVar8,0);
  cVar2 = cRam0141d6dc;
  if ((int)((ulonglong)uVar10 >> 0x20) != 1) {
    return piVar7;
  }
  ppiStack_94 = &piStack_1c;
  puStack_8c = auStack_1f0;
  iStack_98 = iRam0014f64c + 0x14ef40;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam0014f650 | 1) + 0x14ef54;
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x242);
    *(undefined4 *)PTR_DAT_0127de84 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x243);
    *(undefined4 *)PTR_DAT_0127de80 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x244);
    *(undefined4 *)PTR_DAT_0127de88 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000157);
    *(undefined4 *)PTR_DAT_0127de0c = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000158);
    *(undefined4 *)PTR_DAT_0127de5c = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000159);
    *(undefined4 *)PTR_DAT_0127ded8 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015a);
    *(undefined4 *)PTR_DAT_0127dee8 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015b);
    *(undefined4 *)PTR_DAT_0127de60 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015c);
    *(undefined4 *)PTR_DAT_0127de44 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015d);
    *(undefined4 *)PTR_DAT_0127de48 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015e);
    *(undefined4 *)PTR_DAT_0127de10 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015f);
    *(undefined4 *)PTR_DAT_0127de64 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000160);
    *(undefined4 *)PTR_DAT_0127dedc = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000161);
    *(undefined4 *)PTR_DAT_0127de4c = uVar3;
    cRam0141d6dc = '\x01';
  }
  uStack_11c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_118 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  uStack_104 = (ulonglong)uStack_11c << 0x20;
  uStack_fc = CONCAT44(uStack_114,uStack_118);
  puVar9 = &uStack_120;
  uStack_f4 = 0;
  uStack_108 = 0;
  uStack_120 = 0;
  uStack_e0 = 0;
  uStack_e4 = 0;
  uStack_10c = 0;
  uStack_110 = 0;
  iVar5 = *(int *)(iStack_c8 + 8);
  if (iVar5 != 0) {
    puVar9 = *(undefined4 **)(iVar5 + 0xc);
  }
  uStack_f0 = uStack_11c;
  uStack_ec = uStack_118;
  uStack_e8 = uStack_114;
  if (iVar5 != 0 && puVar9 != (undefined4 *)0x0) {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
              (&uStack_134,puVar9,*(undefined4 *)PTR_DAT_0127de0c);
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
    iVar5 = 0;
    lVar11 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while( true ) {
      iStack_c4 = (int)lVar11;
      iStack_1bc = iVar5;
      iStack_bc = iStack_c4;
      iVar4 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
              MoveNext(&uStack_f4,*(undefined4 *)((ulonglong)lVar11 >> 0x20));
      iVar5 = iStack_1bc;
      puVar9 = puStack_1c8;
      if (iVar4 != 1) break;
      iStack_bc = iStack_c4;
      uStack_b0 = 0x12;
      System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                (&uStack_13c,&uStack_f4,*puStack_1c4);
      uStack_dc = uStack_138;
      uStack_e0 = uStack_13c;
      iStack_bc = iStack_c4;
      uStack_b0 = 1;
      iVar5 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                        (&uStack_e0,*puStack_1cc);
      if (iVar5 == 0) {
        iStack_b8 = iStack_c4;
        uStack_b0 = 2;
        func_0x00e899f0();
        iVar5 = extraout_r1_01;
      }
      iStack_bc = iStack_c4;
      uStack_b0 = 3;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_14c,iVar5,*puStack_1d8);
      uStack_104 = lStack_14c;
      uStack_fc = uStack_144;
      while( true ) {
        uStack_b0 = 10;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_104,*puStack_1a8);
        if (iVar5 != 1) break;
        uStack_b0 = 0xb;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_104,*puStack_1b0);
        if (iVar5 == 0) {
          uStack_b0 = 4;
          iVar5 = func_0x00e899f0();
        }
        if (*(int *)(iVar5 + 0xc) < 1) {
          uStack_b0 = 6;
          iStack_1a4 = iVar5;
          iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x10),0,0);
          if (iVar5 == 1) {
            uStack_b0 = 7;
            iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_1a4 + 0x10),0,0);
            if (iVar5 == 1) {
              iVar5 = *(int *)(iStack_1a4 + 0x10);
              if (iVar5 == 0) {
                uStack_b0 = 8;
                iVar5 = func_0x00e899f0();
              }
              uStack_b0 = 9;
              UnityEngine.AssetBundle::Unload(iVar5,1,0);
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
      iVar4 = func_0x00e91990(*puStack_1d0);
      iVar5 = iStack_1a4;
      if (iVar4 == 0) {
        iStack_b8 = iStack_1a4;
        uStack_b0 = 0xd;
        func_0x00e899f0();
        iVar5 = extraout_r1_00;
      }
      uStack_b0 = 0xe;
      iStack_bc = iVar5;
      func_0x00e97d9c(&uStack_d8,0,*puStack_1b4);
      iStack_bc = iStack_1a4;
      uStack_b0 = 0xf;
      (*(code *)*puStack_d4)(uStack_d8);
      uStack_b0 = 0x11;
      iVar5 = iStack_1bc;
      lVar11 = ZEXT48(puStack_1dc) << 0x20;
      if ((iStack_1a4 != 0xa1) &&
         (iVar5 = 0, lVar11 = CONCAT44(puStack_1dc,iStack_1a4), iStack_1bc != 0)) {
        iStack_b8 = iStack_1a4;
        uStack_b0 = 0x10;
        lVar11 = func_0x0014db34(iStack_1bc);
        uStack_b0 = extraout_r2;
        iVar5 = extraout_r3;
      }
    }
    uStack_170 = CONCAT44(uStack_f0,uStack_f4);
    uStack_168 = CONCAT44(uStack_e8,uStack_ec);
    uStack_160 = uStack_e4;
    uStack_b0 = 0xffffffff;
    iVar4 = func_0x00e91990(*puStack_1c8,&uStack_170);
    if (iVar4 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*puStack_1b4);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
      uStack_c0 = 0;
      puStack_1c8 = puVar9;
      iStack_1bc = iVar5;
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
          iVar4 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                            (&uStack_120,*puStack_1ac);
          iVar5 = iStack_1bc;
          if (iVar4 != 1) break;
          uStack_b0 = 0x1b;
          System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                    (&uStack_18c,&uStack_120,*puStack_1b8);
          uStack_108 = uStack_188;
          uStack_10c = uStack_18c;
          uStack_b0 = 0x13;
          iVar5 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                            (&uStack_10c,*puStack_1c0);
          if (iVar5 == 0) {
            uStack_b0 = 0x14;
            iVar5 = func_0x00e899f0();
          }
          iVar5 = *(int *)(iVar5 + 8);
          if (iVar5 == 0) {
            uStack_b0 = 0x15;
            func_0x00e899f0();
            iVar5 = extraout_r1;
          }
          if (*(int *)(iVar5 + 0xc) < 1) {
            uStack_b0 = 0x16;
            iStack_1a4 = iVar5;
            iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x10),0,0);
            if (iVar5 == 1) {
              uStack_b0 = 0x17;
              iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_1a4 + 0x10),0,0);
              if (iVar5 == 1) {
                iVar5 = *(int *)(iStack_1a4 + 0x10);
                if (iVar5 == 0) {
                  uStack_b0 = 0x18;
                  iVar5 = func_0x00e899f0();
                }
                uStack_b0 = 0x19;
                UnityEngine.AssetBundle::Unload(iVar5,1,0);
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
        iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
        if (iVar4 != 0) {
          uStack_b0 = 0xffffffff;
          func_0x00e97d9c(&uStack_d0,0,*puStack_1b4);
          uStack_b0 = 0xffffffff;
          (*(code *)*puStack_cc)(uStack_d0);
          piVar7 = (int *)__Unwind_SjLj_Unregister(auStack_b4);
          return piVar7;
        }
        uStack_b0 = 0xffffffff;
        func_0x00e899f0();
        uStack_b0 = 0xffffffff;
        func_0x0014db34(iVar5);
        if (cRam0141d6e0 == '\0') {
          uVar3 = func_0x00e8e7f8(0x248);
          *(undefined4 *)PTR_DAT_0127de38 = uVar3;
          uVar3 = func_0x00e8e864(0x8000016a);
          *(undefined4 *)PTR_DAT_0127de28 = uVar3;
          cRam0141d6e0 = '\x01';
        }
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de38);
        System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
                  (iVar5,*(undefined4 *)PTR_DAT_0127de28);
        ((int *)(extraout_r2_00 * 0x8000))[2] = iVar5;
        return (int *)(extraout_r2_00 * 0x8000);
      }
    }
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xfe,0x14f592);
  (*pcVar1)();
}



// void FrGameObject__Unload (FrGameObject_o* __this, bool immediately, const MethodInfo* method);
// RVA 0x149e9c

/* WARNING: Removing unreachable block (ram,0x0014f236) */
/* WARNING: Removing unreachable block (ram,0x0014f624) */
/* WARNING: Removing unreachable block (ram,0x0014f604) */

int FrGameObject::Unload(int param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  longlong lVar9;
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
  
  if (cRam0141d6bc == '\0') {
    uVar3 = func_0x00e8e7f8(0x238);
    *(undefined4 *)PTR_DAT_0127de94 = uVar3;
    cRam0141d6bc = '\x01';
  }
  UnityEngine.Object::Destroy(0,*(undefined4 *)(param_1 + 8),0);
  if (((*(byte *)(*(int *)PTR_DAT_0127de94 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127de94 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = FrAssetBundleManager::GetInstance();
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  iVar6 = *(int *)(param_1 + 0xc);
  iVar7 = 0;
  if (iVar6 != 0) {
    iVar7 = *(int *)(iVar6 + 8);
  }
  if ((iVar6 == 0 || iVar7 == 0) ||
     (iStack_a8 = FrAssetBundleManager::GetConfig(iVar4,*(undefined4 *)(iVar7 + 8)), iStack_a8 == 0)
     ) {
    uVar3 = func_0x00e899f0();
    if (cRam0141d6c0 == '\x01') {
      uVar5 = *(undefined4 *)PTR_DAT_0127df8c;
    }
    else {
      uVar5 = func_0x00e8e7f8(0x239);
      *(undefined4 *)PTR_DAT_0127df8c = uVar5;
      cRam0141d6c0 = '\x01';
    }
    iVar4 = func_0x00e919f4(uVar5);
    uVar5 = System.Object::_ctor(iVar4,0);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x10) = uVar3;
      return iVar4;
    }
    iVar4 = func_0x00e899f0(uVar5);
    if (cRam0141d6c4 == '\x01') {
      iVar7 = *(int *)PTR_DAT_0127c380;
    }
    else {
      iVar7 = func_0x00e8e7f8(1);
      cRam0141d6c4 = '\x01';
      *(int *)PTR_DAT_0127c380 = iVar7;
    }
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)PTR_DAT_0127c380;
    }
    *(undefined4 *)(iVar4 + 8) = **(undefined4 **)(iVar7 + 0x50);
    return iVar4;
  }
  iVar4 = FrAssetBundleConfig::UpdatRrefCount(iStack_a8,iVar6,0);
  cVar2 = cRam0141d6dc;
  if (param_2 != 1) {
    return iVar4;
  }
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_1d0;
  iStack_78 = iRam0014f64c + 0x14ef40;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0014f650 | 1) + 0x14ef54;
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
  puVar8 = &uStack_100;
  uStack_d4 = 0;
  uStack_e8 = 0;
  uStack_100 = 0;
  uStack_c0 = 0;
  uStack_c4 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  iVar4 = *(int *)(iStack_a8 + 8);
  if (iVar4 != 0) {
    puVar8 = *(undefined4 **)(iVar4 + 0xc);
  }
  uStack_d0 = uStack_fc;
  uStack_cc = uStack_f8;
  uStack_c8 = uStack_f4;
  if (iVar4 != 0 && puVar8 != (undefined4 *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
              (&uStack_114,puVar8,*(undefined4 *)PTR_DAT_0127de0c);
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
    lVar9 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while( true ) {
      iStack_a4 = (int)lVar9;
      iStack_19c = iVar4;
      iStack_9c = iStack_a4;
      iVar7 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
              MoveNext(&uStack_d4,*(undefined4 *)((ulonglong)lVar9 >> 0x20));
      iVar4 = iStack_19c;
      puVar8 = puStack_1a8;
      if (iVar7 != 1) break;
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
      iVar7 = func_0x00e91990(*puStack_1b0);
      iVar4 = iStack_184;
      if (iVar7 == 0) {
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
      lVar9 = ZEXT48(puStack_1bc) << 0x20;
      if ((iStack_184 != 0xa1) &&
         (iVar4 = 0, lVar9 = CONCAT44(puStack_1bc,iStack_184), iStack_19c != 0)) {
        iStack_98 = iStack_184;
        uStack_90 = 0x10;
        lVar9 = func_0x0014db34(iStack_19c);
        uStack_90 = extraout_r2;
        iVar4 = extraout_r3;
      }
    }
    uStack_150 = CONCAT44(uStack_d0,uStack_d4);
    uStack_148 = CONCAT44(uStack_c8,uStack_cc);
    uStack_140 = uStack_c4;
    uStack_90 = 0xffffffff;
    iVar7 = func_0x00e91990(*puStack_1a8,&uStack_150);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*puStack_194);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0;
      puStack_1a8 = puVar8;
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
          iVar7 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                            (&uStack_100,*puStack_18c);
          iVar4 = iStack_19c;
          if (iVar7 != 1) break;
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
        iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
        if (iVar7 != 0) {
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



// System_Collections_IEnumerator_o* FrGameObject__WaitForDone (FrGameObject_o* __this, const MethodInfo* method);
// RVA 0x14a008

int FrGameObject::WaitForDone(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (cRam0141d6c0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df8c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x239);
    *(undefined4 *)PTR_DAT_0127df8c = uVar1;
    cRam0141d6c0 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x10) = param_1;
    return iVar2;
  }
  iVar2 = func_0x00e899f0(uVar1);
  if (cRam0141d6c4 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar3 = func_0x00e8e7f8(1);
    cRam0141d6c4 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar3;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127c380;
  }
  *(undefined4 *)(iVar2 + 8) = **(undefined4 **)(iVar3 + 0x50);
  return iVar2;
}



