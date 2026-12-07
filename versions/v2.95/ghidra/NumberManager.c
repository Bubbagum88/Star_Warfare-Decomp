// NumberManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NumberManager___ctor (NumberManager_o* __this, const MethodInfo* method);
// RVA 0x23a794

void NumberManager::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141ea4c == '\0') {
    uVar1 = func_0x00e8e7f8(0x42c);
    *(undefined4 *)PTR_DAT_0127f498 = uVar1;
    uVar1 = func_0x00e8e864(0x8000022e);
    *(undefined4 *)PTR_DAT_0127f440 = uVar1;
    cRam0141ea4c = '\x01';
  }
  System.Object::_ctor(param_1,0);
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f498);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127f440);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}



// void NumberManager___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x23a810

void NumberManager::_cctor(void)

{
  return;
}



// NumberManager_o* NumberManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x23a814

undefined4 NumberManager::GetInstance(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam0141ea50 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127df2c;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x276);
    *(int *)PTR_DAT_0127df2c = iVar2;
    cRam0141ea50 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127df2c;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    _ctor();
    puVar1 = PTR_DAT_0127df2c;
    iVar2 = *(int *)PTR_DAT_0127df2c;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = uVar3;
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127df2c;
  }
  return **(undefined4 **)(iVar2 + 0x50);
}



// void NumberManager__Init (NumberManager_o* __this, const MethodInfo* method);
// RVA 0x23a8d0

void NumberManager::Init(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int unaff_r6;
  uint uVar10;
  undefined8 uVar11;
  undefined4 *puStack_154;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  int iStack_130;
  undefined4 auStack_110 [2];
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  int iStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int ***pppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ea54 == '\x01') {
    uVar9 = *(undefined4 *)PTR_DAT_0127f64c;
  }
  else {
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e864(0x8000022f);
    *(undefined4 *)PTR_DAT_0127f3a8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x545);
    *(undefined4 *)PTR_DAT_0127f64c = uVar9;
    cRam0141ea54 = '\x01';
  }
  piVar4 = (int *)UnityEngine.Resources::Load(0,uVar9,0);
  piVar5 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar5 = piVar4;
  }
  piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar5,0);
  if ((piVar5 == (int *)0x0) || (*piVar5 != *(int *)PTR_DAT_0127c750)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    *(int **)(param_1 + 0xc) = piVar5;
    if (piVar5 != (int *)0x0) {
      iVar6 = UnityEngine.GameObject::GetComponentsInChildren<UINumber>
                        (piVar5,1,*(undefined4 *)PTR_DAT_0127f3a8);
      if (iVar6 == 0) {
LAB_0023e9e4:
        func_0x00e899f0();
      }
      else {
        for (uVar10 = 0; (int)uVar10 < (int)*(uint *)(iVar6 + 0xc); uVar10 = uVar10 + 1) {
          if (*(uint *)(iVar6 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 8) == 0) goto LAB_0023e9e4;
          uVar9 = *(undefined4 *)(iVar6 + 0x10 + uVar10 * 4);
          func_0x00e97d5c(&iStack_28,0x16);
          (*(code *)*puStack_24)(iStack_28,uVar9);
        }
      }
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_2c = 0x23e9f9;
  uStack_34 = 0;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar6 + 8) != 0) {
    func_0x00e97d5c(&uStack_3c,0x17);
    (*(code *)*puStack_38)(uStack_3c);
    UnityEngine.Object::Destroy(0,*(undefined4 *)(iVar6 + 0xc),0);
    return;
  }
  func_0x00e899f0();
  cVar3 = cRam0141ea58;
  uStack_40 = 0x23ea27;
  pppiStack_b4 = &ppiStack_44;
  puStack_ac = (undefined1 *)auStack_110;
  iStack_b8 = iRam0023ec8c + 0x23ea62;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam0023ec90 | 1) + 0x23ea72;
  iStack_d8 = extraout_r1;
  ppiStack_44 = &piStack_30;
  __Unwind_SjLj_Register(auStack_d4);
  if (cVar3 == '\0') {
    iStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x42d);
    *(undefined4 *)PTR_DAT_0127f364 = uVar9;
    iStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    iStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000230);
    *(undefined4 *)PTR_DAT_0127f3ec = uVar9;
    iStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000231);
    *(undefined4 *)PTR_DAT_0127f314 = uVar9;
    iStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000232);
    *(undefined4 *)PTR_DAT_0127f2c4 = uVar9;
    cRam0141ea58 = '\x01';
  }
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f0 = 0;
  if (iStack_d8 == 0) {
    iStack_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_f0,iStack_d8,*(undefined4 *)PTR_DAT_0127f3ec);
    puStack_104 = (undefined4 *)PTR_DAT_0127f2c4;
    puStack_108 = (undefined4 *)PTR_DAT_0127f314;
    while( true ) {
      iStack_d0 = 4;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f0,*puStack_104);
      if (iVar6 != 1) break;
      iStack_d0 = 5;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_f0,*puStack_108);
      if (iVar6 == 0) {
        iStack_d0 = 1;
        iVar6 = func_0x00e899f0();
      }
      iStack_d0 = 2;
      uVar9 = UnityEngine.Component::get_gameObject(iVar6,0);
      iStack_d0 = 3;
      UnityEngine.Object::Destroy(0,uVar9,0);
    }
    param_1 = 0;
    unaff_r6 = -1;
    uStack_100 = uStack_f0;
    uStack_fc = uStack_ec;
    uStack_f8 = uStack_e8;
    uStack_f4 = uStack_e4;
    iStack_d0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f364);
    if (iVar6 != 0) {
      iStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_d0 = 0xffffffff;
      (*(code *)*puStack_dc)(uStack_e0);
      iStack_d0 = 0xffffffff;
      func_0x00e97d5c(&uStack_e0,0x17,iStack_d8);
      iStack_d0 = 0xffffffff;
      (*(code *)*puStack_dc)(uStack_e0);
      __Unwind_SjLj_Unregister(auStack_d4);
      return;
    }
  }
  iStack_d0 = unaff_r6;
  func_0x00e899f0();
  iStack_d0 = 0xffffffff;
  func_0x00237844(param_1);
  iStack_d0 = 0xffffffff;
  iVar6 = __Unwind_SjLj_Resume();
  iStack_130 = param_1;
  if (cRam0141ea5c == '\0') {
    uVar9 = func_0x00e8e7f8(0xd);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8f1d0(0x546);
    *(undefined4 *)PTR_DAT_0127f650 = uVar9;
    uVar9 = func_0x00e8f1d0(0x547);
    *(undefined4 *)PTR_DAT_0127f654 = uVar9;
    uVar9 = func_0x00e8f1d0(0x548);
    cRam0141ea5c = '\x01';
    *(undefined4 *)PTR_DAT_0127f658 = uVar9;
  }
  puVar1 = PTR_DAT_0127c318;
  uStack_13c = auStack_110[0];
  puVar7 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_13c);
  puVar2 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f650,puVar7,0);
  UnityEngine.Debug::Log(0,uVar9,0);
  if (*(int *)(iVar6 + 8) != 0) {
    unaff_r6 = 0;
    puVar7 = &uStack_138;
    do {
      func_0x00e97d5c(puVar7,0x14);
      iVar8 = (*(code *)*puStack_134)(uStack_138);
      if (iVar8 <= unaff_r6) {
        return;
      }
      if (*(int *)(iVar6 + 8) == 0) break;
      func_0x00e97d5c(puVar7,0x1f);
      iVar8 = (*(code *)*puStack_134)(uStack_138,unaff_r6);
      if ((iVar8 == 0) || (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
      break;
      iVar8 = UnityEngine.GameObject::get_activeSelf(iVar8,0);
      if (iVar8 == 0) {
        uStack_140 = auStack_110[0];
        uVar9 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_140);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        puStack_154 = (undefined4 *)0x0;
        puVar7 = (undefined4 *)
                 System.String::Concat
                           (0,*(undefined4 *)PTR_DAT_0127f654,uVar9,*(undefined4 *)PTR_DAT_0127f658)
        ;
        if (*(int *)(iVar6 + 8) != 0) {
          func_0x00e97d5c(&uStack_138,0x1f);
          iVar8 = (*(code *)*puStack_134)(uStack_138,unaff_r6);
          if ((iVar8 != 0) &&
             (UINumber::SetData(iVar8,iVar6 << 4,extraout_r2,extraout_r3), puStack_154 = puVar7,
             *(int *)(iVar6 + 8) != 0)) {
            func_0x00e97d5c(&uStack_138,0x1f);
            iVar8 = (*(code *)*puStack_134)(uStack_138,unaff_r6);
            if ((iVar8 != 0) && (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 != 0)
               ) {
              UnityEngine.GameObject::SetActive(iVar8,1,0);
              return;
            }
          }
        }
        break;
      }
      unaff_r6 = unaff_r6 + 1;
    } while (*(int *)(iVar6 + 8) != 0);
  }
  uVar11 = func_0x00e899f0();
  iVar8 = *(int *)((int)uVar11 + 0x10);
  if (iVar8 != 0) {
    UILabel::set_text(iVar8,puStack_154,0);
    iVar8 = UnityEngine.Component::get_gameObject((int)uVar11,0);
    if ((iVar8 != 0) && (iVar8 = UnityEngine.GameObject::get_transform(iVar8,0), iVar8 != 0)) {
      UnityEngine.Transform::set_position
                (iVar8,(int)((ulonglong)uVar11 >> 0x20),extraout_r2_00,extraout_r3_00,0,
                 auStack_110[0],iVar6,puVar7,unaff_r6);
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar9);
  return;
}



// void NumberManager__Clear (NumberManager_o* __this, const MethodInfo* method);
// RVA 0x23a9f8

void NumberManager::Clear(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar8;
  undefined4 *puStack_134;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 auStack_f0 [2];
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  int iStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&iStack_14,0x17);
    (*(code *)*puStack_10)(iStack_14);
    UnityEngine.Object::Destroy(0,*(undefined4 *)(param_1 + 0xc),0);
    return;
  }
  func_0x00e899f0();
  cVar3 = cRam0141ea58;
  uStack_18 = 0x23ea27;
  ppiStack_94 = &piStack_1c;
  puStack_8c = (undefined1 *)auStack_f0;
  iStack_98 = iRam0023ec8c + 0x23ea62;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam0023ec90 | 1) + 0x23ea72;
  iStack_b8 = extraout_r1;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar3 == '\0') {
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x42d);
    *(undefined4 *)PTR_DAT_0127f364 = uVar4;
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000230);
    *(undefined4 *)PTR_DAT_0127f3ec = uVar4;
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000231);
    *(undefined4 *)PTR_DAT_0127f314 = uVar4;
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000232);
    *(undefined4 *)PTR_DAT_0127f2c4 = uVar4;
    cRam0141ea58 = '\x01';
  }
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d0 = 0;
  if (iStack_b8 == 0) {
    iStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_d0,iStack_b8,*(undefined4 *)PTR_DAT_0127f3ec);
    puStack_e4 = (undefined4 *)PTR_DAT_0127f2c4;
    puStack_e8 = (undefined4 *)PTR_DAT_0127f314;
    while( true ) {
      iStack_b0 = 4;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d0,*puStack_e4);
      if (iVar5 != 1) break;
      iStack_b0 = 5;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d0,*puStack_e8);
      if (iVar5 == 0) {
        iStack_b0 = 1;
        iVar5 = func_0x00e899f0();
      }
      iStack_b0 = 2;
      uVar4 = UnityEngine.Component::get_gameObject(iVar5,0);
      iStack_b0 = 3;
      UnityEngine.Object::Destroy(0,uVar4,0);
    }
    unaff_r8 = 0;
    unaff_r6 = -1;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    uStack_d8 = uStack_c8;
    uStack_d4 = uStack_c4;
    iStack_b0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f364);
    if (iVar5 != 0) {
      iStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      iStack_b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_c0,0x17,iStack_b8);
      iStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      __Unwind_SjLj_Unregister(auStack_b4);
      return;
    }
  }
  iStack_b0 = unaff_r6;
  func_0x00e899f0();
  iStack_b0 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_b0 = 0xffffffff;
  iVar5 = __Unwind_SjLj_Resume();
  uStack_110 = unaff_r8;
  if (cRam0141ea5c == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x546);
    *(undefined4 *)PTR_DAT_0127f650 = uVar4;
    uVar4 = func_0x00e8f1d0(0x547);
    *(undefined4 *)PTR_DAT_0127f654 = uVar4;
    uVar4 = func_0x00e8f1d0(0x548);
    cRam0141ea5c = '\x01';
    *(undefined4 *)PTR_DAT_0127f658 = uVar4;
  }
  puVar1 = PTR_DAT_0127c318;
  uStack_11c = auStack_f0[0];
  puVar6 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_11c);
  puVar2 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f650,puVar6,0);
  UnityEngine.Debug::Log(0,uVar4,0);
  if (*(int *)(iVar5 + 8) != 0) {
    unaff_r6 = 0;
    puVar6 = &uStack_118;
    do {
      func_0x00e97d5c(puVar6,0x14);
      iVar7 = (*(code *)*puStack_114)(uStack_118);
      if (iVar7 <= unaff_r6) {
        return;
      }
      if (*(int *)(iVar5 + 8) == 0) break;
      func_0x00e97d5c(puVar6,0x1f);
      iVar7 = (*(code *)*puStack_114)(uStack_118,unaff_r6);
      if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
      break;
      iVar7 = UnityEngine.GameObject::get_activeSelf(iVar7,0);
      if (iVar7 == 0) {
        uStack_120 = auStack_f0[0];
        uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_120);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        puStack_134 = (undefined4 *)0x0;
        puVar6 = (undefined4 *)
                 System.String::Concat
                           (0,*(undefined4 *)PTR_DAT_0127f654,uVar4,*(undefined4 *)PTR_DAT_0127f658)
        ;
        if (*(int *)(iVar5 + 8) != 0) {
          func_0x00e97d5c(&uStack_118,0x1f);
          iVar7 = (*(code *)*puStack_114)(uStack_118,unaff_r6);
          if ((iVar7 != 0) &&
             (UINumber::SetData(iVar7,iVar5 << 4,extraout_r2,extraout_r3), puStack_134 = puVar6,
             *(int *)(iVar5 + 8) != 0)) {
            func_0x00e97d5c(&uStack_118,0x1f);
            iVar7 = (*(code *)*puStack_114)(uStack_118,unaff_r6);
            if ((iVar7 != 0) && (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 != 0)
               ) {
              UnityEngine.GameObject::SetActive(iVar7,1,0);
              return;
            }
          }
        }
        break;
      }
      unaff_r6 = unaff_r6 + 1;
    } while (*(int *)(iVar5 + 8) != 0);
  }
  uVar8 = func_0x00e899f0();
  iVar7 = *(int *)((int)uVar8 + 0x10);
  if (iVar7 != 0) {
    UILabel::set_text(iVar7,puStack_134,0);
    iVar7 = UnityEngine.Component::get_gameObject((int)uVar8,0);
    if ((iVar7 != 0) && (iVar7 = UnityEngine.GameObject::get_transform(iVar7,0), iVar7 != 0)) {
      UnityEngine.Transform::set_position
                (iVar7,(int)((ulonglong)uVar8 >> 0x20),extraout_r2_00,extraout_r3_00,0,auStack_f0[0]
                 ,iVar5,puVar6,unaff_r6);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar4);
  return;
}



// void NumberManager__Clear (NumberManager_o* __this, System_Collections_Generic_List_UINumber__o* numberList, const MethodInfo* method);
// RVA 0x23aa28

void NumberManager::Clear(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar8;
  undefined4 *puStack_114;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 auStack_d0 [2];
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
  int iStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141ea58;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)auStack_d0;
  iStack_78 = iRam0023ec8c + 0x23ea62;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0023ec90 | 1) + 0x23ea72;
  iStack_98 = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x42d);
    *(undefined4 *)PTR_DAT_0127f364 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000230);
    *(undefined4 *)PTR_DAT_0127f3ec = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000231);
    *(undefined4 *)PTR_DAT_0127f314 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000232);
    *(undefined4 *)PTR_DAT_0127f2c4 = uVar4;
    cRam0141ea58 = '\x01';
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (iStack_98 == 0) {
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b0,iStack_98,*(undefined4 *)PTR_DAT_0127f3ec);
    puStack_c4 = (undefined4 *)PTR_DAT_0127f2c4;
    puStack_c8 = (undefined4 *)PTR_DAT_0127f314;
    while( true ) {
      iStack_90 = 4;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,*puStack_c4);
      if (iVar5 != 1) break;
      iStack_90 = 5;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b0,*puStack_c8);
      if (iVar5 == 0) {
        iStack_90 = 1;
        iVar5 = func_0x00e899f0();
      }
      iStack_90 = 2;
      uVar4 = UnityEngine.Component::get_gameObject(iVar5,0);
      iStack_90 = 3;
      UnityEngine.Object::Destroy(0,uVar4,0);
    }
    unaff_r8 = 0;
    unaff_r6 = -1;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    iStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f364);
    if (iVar5 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17,iStack_98);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  iStack_90 = unaff_r6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_90 = 0xffffffff;
  iVar5 = __Unwind_SjLj_Resume();
  uStack_f0 = unaff_r8;
  if (cRam0141ea5c == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x546);
    *(undefined4 *)PTR_DAT_0127f650 = uVar4;
    uVar4 = func_0x00e8f1d0(0x547);
    *(undefined4 *)PTR_DAT_0127f654 = uVar4;
    uVar4 = func_0x00e8f1d0(0x548);
    cRam0141ea5c = '\x01';
    *(undefined4 *)PTR_DAT_0127f658 = uVar4;
  }
  puVar1 = PTR_DAT_0127c318;
  uStack_fc = auStack_d0[0];
  puVar6 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_fc);
  puVar2 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f650,puVar6,0);
  UnityEngine.Debug::Log(0,uVar4,0);
  if (*(int *)(iVar5 + 8) != 0) {
    unaff_r6 = 0;
    puVar6 = &uStack_f8;
    do {
      func_0x00e97d5c(puVar6,0x14);
      iVar7 = (*(code *)*puStack_f4)(uStack_f8);
      if (iVar7 <= unaff_r6) {
        return;
      }
      if (*(int *)(iVar5 + 8) == 0) break;
      func_0x00e97d5c(puVar6,0x1f);
      iVar7 = (*(code *)*puStack_f4)(uStack_f8,unaff_r6);
      if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
      break;
      iVar7 = UnityEngine.GameObject::get_activeSelf(iVar7,0);
      if (iVar7 == 0) {
        uStack_100 = auStack_d0[0];
        uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_100);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        puStack_114 = (undefined4 *)0x0;
        puVar6 = (undefined4 *)
                 System.String::Concat
                           (0,*(undefined4 *)PTR_DAT_0127f654,uVar4,*(undefined4 *)PTR_DAT_0127f658)
        ;
        if (*(int *)(iVar5 + 8) != 0) {
          func_0x00e97d5c(&uStack_f8,0x1f);
          iVar7 = (*(code *)*puStack_f4)(uStack_f8,unaff_r6);
          if ((iVar7 != 0) &&
             (UINumber::SetData(iVar7,iVar5 << 4,extraout_r2,extraout_r3), puStack_114 = puVar6,
             *(int *)(iVar5 + 8) != 0)) {
            func_0x00e97d5c(&uStack_f8,0x1f);
            iVar7 = (*(code *)*puStack_f4)(uStack_f8,unaff_r6);
            if ((iVar7 != 0) && (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 != 0)
               ) {
              UnityEngine.GameObject::SetActive(iVar7,1,0);
              return;
            }
          }
        }
        break;
      }
      unaff_r6 = unaff_r6 + 1;
    } while (*(int *)(iVar5 + 8) != 0);
  }
  uVar8 = func_0x00e899f0();
  iVar7 = *(int *)((int)uVar8 + 0x10);
  if (iVar7 != 0) {
    UILabel::set_text(iVar7,puStack_114,0);
    iVar7 = UnityEngine.Component::get_gameObject((int)uVar8,0);
    if ((iVar7 != 0) && (iVar7 = UnityEngine.GameObject::get_transform(iVar7,0), iVar7 != 0)) {
      UnityEngine.Transform::set_position
                (iVar7,(int)((ulonglong)uVar8 >> 0x20),extraout_r2_00,extraout_r3_00,0,auStack_d0[0]
                 ,iVar5,puVar6,unaff_r6);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar4);
  return;
}



// void NumberManager__ShowScore (NumberManager_o* __this, UnityEngine_Vector3_o pos, int32_t score, const MethodInfo* method);
// RVA 0x23ac94

void NumberManager::ShowScore
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r6;
  undefined8 uVar6;
  undefined4 *puStack_44;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ea5c == '\0') {
    uVar3 = func_0x00e8e7f8(0xd);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x546);
    *(undefined4 *)PTR_DAT_0127f650 = uVar3;
    uVar3 = func_0x00e8f1d0(0x547);
    *(undefined4 *)PTR_DAT_0127f654 = uVar3;
    uVar3 = func_0x00e8f1d0(0x548);
    cRam0141ea5c = '\x01';
    *(undefined4 *)PTR_DAT_0127f658 = uVar3;
  }
  puVar1 = PTR_DAT_0127c318;
  uStack_2c = param_5;
  puVar4 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_2c);
  puVar2 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f650,puVar4,0);
  UnityEngine.Debug::Log(0,uVar3,0);
  if (*(int *)(param_1 + 8) != 0) {
    unaff_r6 = 0;
    puVar4 = &uStack_28;
    do {
      func_0x00e97d5c(puVar4,0x14);
      iVar5 = (*(code *)*puStack_24)(uStack_28);
      if (iVar5 <= unaff_r6) {
        return;
      }
      if (*(int *)(param_1 + 8) == 0) break;
      func_0x00e97d5c(puVar4,0x1f);
      iVar5 = (*(code *)*puStack_24)(uStack_28,unaff_r6);
      if ((iVar5 == 0) || (iVar5 = UnityEngine.Component::get_gameObject(iVar5,0), iVar5 == 0))
      break;
      iVar5 = UnityEngine.GameObject::get_activeSelf(iVar5,0);
      if (iVar5 == 0) {
        uStack_30 = param_5;
        uVar3 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_30);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        puStack_44 = (undefined4 *)0x0;
        puVar4 = (undefined4 *)
                 System.String::Concat
                           (0,*(undefined4 *)PTR_DAT_0127f654,uVar3,*(undefined4 *)PTR_DAT_0127f658)
        ;
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar5 = (*(code *)*puStack_24)(uStack_28,unaff_r6);
          if ((iVar5 != 0) &&
             (UINumber::SetData(iVar5,param_2,param_3,param_4), puStack_44 = puVar4,
             *(int *)(param_1 + 8) != 0)) {
            func_0x00e97d5c(&uStack_28,0x1f);
            iVar5 = (*(code *)*puStack_24)(uStack_28,unaff_r6);
            if ((iVar5 != 0) && (iVar5 = UnityEngine.Component::get_gameObject(iVar5,0), iVar5 != 0)
               ) {
              UnityEngine.GameObject::SetActive(iVar5,1,0);
              return;
            }
          }
        }
        break;
      }
      unaff_r6 = unaff_r6 + 1;
    } while (*(int *)(param_1 + 8) != 0);
  }
  uVar6 = func_0x00e899f0();
  iVar5 = *(int *)((int)uVar6 + 0x10);
  if (iVar5 != 0) {
    UILabel::set_text(iVar5,puStack_44,0);
    iVar5 = UnityEngine.Component::get_gameObject((int)uVar6,0);
    if ((iVar5 != 0) && (iVar5 = UnityEngine.GameObject::get_transform(iVar5,0), iVar5 != 0)) {
      UnityEngine.Transform::set_position
                (iVar5,(int)((ulonglong)uVar6 >> 0x20),extraout_r2,extraout_r3,0,param_5,param_1,
                 puVar4,unaff_r6);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar3);
  return;
}



