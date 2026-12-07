// StateWeapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateWeapon___ctor (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x234854

void StateWeapon::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e998 == '\0') {
    uVar1 = func_0x00e8e7f8(0x40c);
    *(undefined4 *)PTR_DAT_0127f47c = uVar1;
    uVar1 = func_0x00e8e7f8(0x40d);
    *(undefined4 *)PTR_DAT_0127f290 = uVar1;
    uVar1 = func_0x00e8e864(0x8000020d);
    *(undefined4 *)PTR_DAT_0127f424 = uVar1;
    uVar1 = func_0x00e8e864(0x8000020e);
    *(undefined4 *)PTR_DAT_0127f284 = uVar1;
    cRam0141e998 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x1c) = 0x41200000;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f47c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127f424);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f290);
  System.Collections.Generic.Dictionary<int,_GUILayoutUtility.LayoutCache>::_ctor
            (uVar1,*(undefined4 *)PTR_DAT_0127f284);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateWeapon__OnInit (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x234934

undefined4 StateWeapon::OnInit(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  iVar1 = UserStateUI::GetInstance();
  if (iVar1 == 0) goto LAB_0023899a;
  uVar3 = *(undefined4 *)(iVar1 + 0x2c);
  iVar1 = UserStateUI::GetInstance();
  if (iVar1 == 0) goto LAB_0023899a;
  iVar1 = *(int *)(iVar1 + 0x30);
  AddWeapon(param_1,iVar1);
  if (iVar1 == 0) goto LAB_0023899a;
  func_0x00e97d5c(&uStack_1c,0x14,iVar1);
  iVar2 = (*(code *)*puStack_18)(uStack_1c);
  if (iVar2 == 2) {
LAB_00238982:
    AddWeapon(param_1,iVar1);
  }
  else {
    func_0x00e97d5c(&uStack_1c,0x14,iVar1);
    iVar2 = (*(code *)*puStack_18)(uStack_1c);
    if (iVar2 == 3) goto LAB_00238982;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x4c) = uVar3;
    uVar3 = UIDragList::AddPlugin(iVar1,param_1);
    return uVar3;
  }
LAB_0023899a:
  iVar1 = func_0x00e899f0();
  return *(undefined4 *)(iVar1 + 0x2c);
}



// void StateWeapon__AddWeapon (StateWeapon_o* __this, System_Collections_Generic_List_Weapon__o* weaponList, const MethodInfo* method);
// RVA 0x2349a8

void StateWeapon::AddWeapon(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  int *piVar6;
  int *extraout_r1_01;
  int *extraout_r1_02;
  int *extraout_r2;
  uint extraout_r2_00;
  undefined4 *puVar7;
  undefined4 unaff_r8;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined1 auStack_130 [8];
  undefined4 uStack_128;
  uint uStack_124;
  int iStack_120;
  uint uStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  int *piStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  int *piStack_f4;
  undefined4 *puStack_f0;
  int *piStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e99c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_130;
  iStack_78 = iRam00239104 + 0x2389e4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00239108 | 1) + 0x2389fe;
  iStack_e4 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000020f);
    *(undefined4 *)PTR_DAT_0127f3a4 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800001ff);
    *(undefined4 *)PTR_DAT_0127eda8 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x52b);
    *(undefined4 *)PTR_DAT_0127f5e4 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x52c);
    *(undefined4 *)PTR_DAT_0127f5e8 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x52d);
    *(undefined4 *)PTR_DAT_0127f5ec = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x52e);
    *(undefined4 *)PTR_DAT_0127f5f0 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x52f);
    cRam0141e99c = '\x01';
    *(undefined4 *)PTR_DAT_0127f5f4 = uVar2;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar7 = &uStack_b4;
  uStack_b4 = 0;
  if (param_2 == 0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
    puStack_90 = (undefined4 *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_c4,param_2,*(undefined4 *)PTR_DAT_0127cb70);
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    puStack_118 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_e8 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_f0 = (undefined4 *)PTR_DAT_0127f3a4;
    puStack_f8 = (undefined4 *)PTR_DAT_0127eda8;
    puStack_fc = (undefined4 *)PTR_DAT_0127f5e4;
    puStack_108 = (undefined4 *)PTR_DAT_0127f5f0;
    puStack_100 = (undefined4 *)PTR_DAT_0127f5e8;
    puStack_114 = (undefined4 *)PTR_DAT_0127f5f4;
    puStack_104 = (undefined4 *)PTR_DAT_0127c318;
    piStack_10c = (int *)PTR_DAT_0127c380;
    puStack_110 = (undefined4 *)PTR_DAT_0127f5ec;
    piStack_f4 = (int *)PTR_DAT_0127c750;
    while( true ) {
      puStack_90 = (undefined4 *)0x34;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b4,*puStack_118);
      if (iVar3 != 1) break;
      puStack_90 = (undefined4 *)0x35;
      iStack_e0 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b4,*puStack_e8);
      iVar3 = iStack_e4;
      if (*(int *)(iStack_e4 + 0x24) == 0) {
        puStack_90 = (undefined4 *)0x1;
        iVar3 = func_0x00e899f0();
      }
      piStack_ec = *(int **)(iVar3 + 0x28);
      puStack_90 = (undefined4 *)0x2;
      func_0x00e97d5c(&uStack_a4,0x12);
      puStack_90 = (undefined4 *)0x3;
      (*(code *)*puStack_a0)(uStack_a4,piStack_ec,iStack_e0);
      puStack_90 = (undefined4 *)0x4;
      piStack_ec = (int *)UnityEngine.Object::Instantiate(0,*(undefined4 *)(iStack_e4 + 0x18),0);
      if (piStack_ec == (int *)0x0) {
        piStack_ec = (int *)0x0;
      }
      else if (*piStack_ec != *piStack_f4) {
        piStack_ec = (int *)0x0;
      }
      if (iStack_e0 == 0) {
        puStack_90 = (undefined4 *)0x5;
        func_0x00e899f0();
        iStack_e0 = extraout_r1;
      }
      puStack_90 = (undefined4 *)0x6;
      uVar2 = Weapon::get_Name(iStack_e0,0);
      piVar6 = piStack_ec;
      if (piStack_ec == (int *)0x0) {
        puStack_90 = (undefined4 *)0x7;
        func_0x00e899f0(7,uVar2);
        uVar2 = extraout_r1_00;
        piVar6 = extraout_r2;
      }
      puStack_90 = (undefined4 *)0x8;
      UnityEngine.Object::set_name(piVar6,uVar2,0);
      uStack_11c = *(uint *)(iStack_e4 + 0x14);
      puStack_90 = (undefined4 *)0x9;
      uVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piStack_ec,*puStack_f0);
      uVar4 = uStack_11c;
      if (uStack_11c == 0) {
        puStack_90 = (undefined4 *)0xa;
        func_0x00e899f0(10,uVar2);
        uVar4 = extraout_r2_00;
      }
      puStack_90 = (undefined4 *)0xb;
      UIDragList::AddItem(uVar4);
      puStack_90 = (undefined4 *)0xc;
      uStack_124 = UnityEngine.GameObject::GetComponentsInChildren<UINumber>
                             (piStack_ec,1,*puStack_f8);
      if (uStack_124 == 0) {
        puStack_90 = (undefined4 *)0x33;
        uVar8 = func_0x00e899f0();
      }
      else {
        iStack_120 = uStack_124 + 0x10;
        uVar8 = (ulonglong)uStack_124;
      }
      while( true ) {
        uVar5 = (uint)(uVar8 >> 0x20);
        uVar4 = *(uint *)((int)uVar8 + 0xc);
        if ((int)uVar4 <= (int)uVar5) break;
        uStack_11c = uVar5;
        if (uVar4 <= uVar5) {
          puStack_90 = (undefined4 *)0xd;
          func_0x00e89b48();
          puStack_90 = (undefined4 *)0xe;
          func_0x00e89944();
        }
        piStack_ec = *(int **)(iStack_120 + uStack_11c * 4);
        puStack_90 = (undefined4 *)0xf;
        iVar3 = Weapon::get_GunID(iStack_e0,0);
        if (iVar3 == 0x15) {
          piVar6 = piStack_ec;
          if (piStack_ec == (int *)0x0) {
            puStack_90 = (undefined4 *)0x25;
            func_0x00e899f0();
            piVar6 = extraout_r1_01;
          }
          puStack_90 = (undefined4 *)0x26;
          iVar3 = UnityEngine.Component::get_gameObject(piVar6,0);
          if (iVar3 == 0) {
            puStack_90 = (undefined4 *)0x27;
            iVar3 = func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x28;
          iVar3 = UnityEngine.Object::get_name(iVar3,0);
          if (iVar3 == 0) {
            puStack_90 = (undefined4 *)0x29;
            iVar3 = func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x2a;
          iVar3 = System.String::Equals(iVar3,*puStack_fc,0);
          if (iVar3 == 1) {
            puStack_90 = (undefined4 *)0x2b;
            UISprite::set_spriteName(piStack_ec,*puStack_108,0);
          }
          else {
            puStack_90 = (undefined4 *)0x2c;
            iVar3 = UnityEngine.Component::get_gameObject(piStack_ec,0);
            if (iVar3 == 0) {
              puStack_90 = (undefined4 *)0x2d;
              iVar3 = func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x2e;
            iVar3 = UnityEngine.Object::get_name(iVar3,0);
            if (iVar3 == 0) {
              puStack_90 = (undefined4 *)0x2f;
              iVar3 = func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x30;
            iVar3 = System.String::Equals(iVar3,*puStack_100,0);
            if (iVar3 == 1) {
              puStack_90 = (undefined4 *)0x31;
              UISprite::set_spriteName(piStack_ec,*puStack_114,0);
              puStack_90 = (undefined4 *)0x32;
              UISprite::set_fillAmount(piStack_ec,0,0);
            }
          }
        }
        else {
          piVar6 = piStack_ec;
          if (piStack_ec == (int *)0x0) {
            puStack_90 = (undefined4 *)0x10;
            func_0x00e899f0();
            piVar6 = extraout_r1_02;
          }
          puStack_90 = (undefined4 *)0x11;
          iVar3 = UnityEngine.Component::get_gameObject(piVar6,0);
          if (iVar3 == 0) {
            puStack_90 = (undefined4 *)0x12;
            iVar3 = func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x13;
          iVar3 = UnityEngine.Object::get_name(iVar3,0);
          if (iVar3 == 0) {
            puStack_90 = (undefined4 *)0x14;
            iVar3 = func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x15;
          iVar3 = System.String::Equals(iVar3,*puStack_fc,0);
          if (iVar3 == 0) {
            puStack_90 = (undefined4 *)0x16;
            iVar3 = UnityEngine.Component::get_gameObject(piStack_ec,0);
            if (iVar3 == 0) {
              puStack_90 = (undefined4 *)0x17;
              iVar3 = func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x18;
            iVar3 = UnityEngine.Object::get_name(iVar3,0);
            if (iVar3 == 0) {
              puStack_90 = (undefined4 *)0x19;
              iVar3 = func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x1a;
            iVar3 = System.String::Equals(iVar3,*puStack_100,0);
            if (iVar3 != 1) goto LAB_00238d8c;
          }
          puStack_90 = (undefined4 *)0x1b;
          iVar3 = Weapon::get_GunID(iStack_e0,0);
          if (iVar3 < 0x27) {
            puStack_90 = (undefined4 *)0x20;
            uStack_cc = Weapon::get_GunID(iStack_e0,0);
            puStack_90 = (undefined4 *)0x21;
            uVar2 = func_0x00e91990(*puStack_104,&uStack_cc);
            if (((*(byte *)(*piStack_10c + 0xad) & 1) != 0) && (*(int *)(*piStack_10c + 0x60) == 0))
            {
              puStack_90 = (undefined4 *)0x22;
              uStack_128 = uVar2;
              func_0x00e97f1c();
              uVar2 = uStack_128;
            }
            puStack_90 = (undefined4 *)0x23;
            uVar2 = System.String::Concat(0,*puStack_110,uVar2,0);
          }
          else {
            puStack_90 = (undefined4 *)0x1c;
            iStack_c8 = Weapon::get_GunID(iStack_e0,0);
            iStack_c8 = iStack_c8 + 1;
            puStack_90 = (undefined4 *)0x1d;
            uVar2 = func_0x00e91990(*puStack_104,&iStack_c8);
            if (((*(byte *)(*piStack_10c + 0xad) & 1) != 0) && (*(int *)(*piStack_10c + 0x60) == 0))
            {
              puStack_90 = (undefined4 *)0x1e;
              uStack_128 = uVar2;
              func_0x00e97f1c();
              uVar2 = uStack_128;
            }
            puStack_90 = (undefined4 *)0x1f;
            uVar2 = System.String::Concat(0,*puStack_110,uVar2,0);
          }
          puStack_90 = (undefined4 *)0x24;
          UISprite::set_spriteName(piStack_ec,uVar2,0);
        }
LAB_00238d8c:
        uVar8 = CONCAT44(uStack_11c + 1,uStack_124);
      }
      *(int *)(iStack_e4 + 0x28) = *(int *)(iStack_e4 + 0x28) + 1;
    }
    unaff_r8 = 0;
    puVar7 = (undefined4 *)0xffffffff;
    uStack_dc = uStack_b4;
    uStack_d8 = uStack_b0;
    uStack_d4 = uStack_ac;
    uStack_d0 = uStack_a8;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar3 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  puStack_90 = puVar7;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  uVar9 = func_0x00237844(unaff_r8);
  *(int *)((int)uVar9 + 0x4c) = (int)((ulonglong)uVar9 >> 0x20);
  return;
}



// void StateWeapon__RefreshItemList (StateWeapon_o* __this, System_Collections_Generic_List_UIDraggableListItem__o* list, int32_t index, const MethodInfo* method);
// RVA 0x2351b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int StateWeapon::RefreshItemList(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar9;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int iStack_160;
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  undefined4 *puStack_150;
  int iStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [8];
  undefined4 uStack_120;
  undefined1 auStack_11c [4];
  undefined4 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [4];
  undefined4 uStack_f4;
  undefined1 auStack_ec [16];
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  int iStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  uVar3 = SWUIDraggableItem::CreateList();
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x00e97d5c(&iStack_20,0x14);
    iVar4 = (*(code *)*puStack_1c)(iStack_20);
    if (0 < iVar4) {
      if (*(int *)(param_1 + 0x20) == 0) goto LAB_002396de;
      func_0x00e97d5c(&iStack_20,0x14);
      uVar3 = (*(code *)*puStack_1c)(iStack_20);
      for (iVar4 = ___modsi3(param_3 + 1,uVar3); iVar4 != param_3;
          iVar4 = ___modsi3(iVar4 + 1,uVar3)) {
        if (*(int *)(param_1 + 0x20) == 0) goto LAB_002396de;
        func_0x00e97d5c(&iStack_20,0x1f);
        iVar5 = (*(code *)*puStack_1c)(iStack_20,iVar4);
        iVar6 = 0;
        if (iVar5 != 0) {
          iVar6 = *(int *)(iVar5 + 0x10);
        }
        if (((iVar5 == 0 || iVar6 == 0) ||
            (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0)) ||
           (UnityEngine.GameObject::SetActive(iVar6,0,0), *(int *)(param_1 + 0x20) == 0))
        goto LAB_002396de;
        func_0x00e97d5c(&iStack_20,0x14);
        uVar3 = (*(code *)*puStack_1c)(iStack_20);
      }
    }
    return iVar4;
  }
LAB_002396de:
  iVar4 = func_0x00e899f0();
  cVar2 = cRam0141e9a0;
  uStack_24 = 0x2396e3;
  ppiStack_94 = &piStack_28;
  puStack_8c = (undefined1 *)&uStack_170;
  iStack_98 = iRam00239c3c + 0x23971e;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam00239c40 | 1) + 0x239738;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar2 == '\0') {
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar3;
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x40f);
    *(undefined4 *)PTR_DAT_0127f34c = uVar3;
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000210);
    *(undefined4 *)PTR_DAT_0127f3d8 = uVar3;
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000211);
    *(undefined4 *)PTR_DAT_0127f2fc = uVar3;
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000212);
    *(undefined4 *)PTR_DAT_0127f2ac = uVar3;
    cRam0141e9a0 = '\x01';
  }
  uStack_dc = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_d4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  iStack_14c = iVar4;
  if (*(int *)(iVar4 + 0x20) == 0) {
    iStack_b0 = 0xffffffff;
    func_0x00e899f0();
    iStack_b0 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    iStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (auStack_ec,*(int *)(iVar4 + 0x20),*(undefined4 *)PTR_DAT_0127f3d8);
    fVar1 = _UNK_00239b78;
    uStack_dc = auStack_ec._0_8_;
    uStack_d4 = auStack_ec._8_8_;
    puStack_158 = (undefined4 *)PTR_DAT_0127f2ac;
    puStack_150 = (undefined4 *)PTR_DAT_0127f2fc;
    puStack_15c = (undefined4 *)PTR_DAT_0127cb6c;
    iStack_154 = 0;
    while( true ) {
      iStack_b0 = 0x28;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*puStack_158);
      if (iVar4 != 1) break;
      iStack_b0 = 0x29;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_dc,*puStack_150);
      if (iVar4 == 0) {
        iStack_b0 = 1;
        func_0x00e899f0();
        iVar4 = extraout_r1;
      }
      uVar8 = CONCAT44(iVar4,*(int *)(iVar4 + 0x10));
      if (*(int *)(iVar4 + 0x10) == 0) {
        iStack_b0 = 2;
        uVar8 = func_0x00e899f0();
      }
      iStack_148 = (int)((ulonglong)uVar8 >> 0x20);
      iStack_b0 = 3;
      iVar4 = UnityEngine.Component::get_transform((int)uVar8,0);
      if (iVar4 == 0) {
        iStack_b0 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_00;
      }
      iStack_b0 = 5;
      UnityEngine.Transform::get_localPosition(auStack_f8,iVar4,0);
      uVar8 = FloatVectorAbsolute(CONCAT44(extraout_s1,uStack_f4),4);
      iVar4 = *(int *)(iStack_148 + 0x10);
      uVar8 = FloatVectorSub(0x3f8000003f800000,
                             CONCAT44((int)((ulonglong)uVar8 >> 0x20),
                                      (float)uVar8 / *(float *)(iStack_14c + 0x1c)),2,0x20);
      if (iVar4 == 0) {
        iStack_b0 = 6;
        iVar4 = func_0x00e899f0();
      }
      iStack_b0 = 7;
      iStack_160 = UnityEngine.Component::get_transform(iVar4,0);
      iStack_b0 = 8;
      uVar3 = UnityEngine.Vector3::get_one(&uStack_104,0,0);
      uVar8 = FloatVectorMax(0x3f0000003f000000,uVar8,2,0x20);
      iStack_b0 = 9;
      uStack_168 = 0;
      uStack_170 = uStack_fc;
      uStack_16c = (int)uVar8;
      UnityEngine.Vector3::op_Multiply(uVar3,&uStack_110,0,uStack_104,uStack_100);
      iVar4 = iStack_160;
      if (iStack_160 == 0) {
        iStack_b0 = 10;
        func_0x00e899f0();
      }
      iStack_b0 = 0xb;
      uStack_170 = 0;
      UnityEngine.Transform::set_localScale(iVar4,uStack_110,uStack_10c,uStack_108);
      iVar4 = *(int *)(iStack_14c + 0x14);
      uVar3 = extraout_s1_00;
      if (iVar4 == 0) {
        iStack_b0 = 0xc;
        iVar4 = func_0x00e899f0();
        uVar3 = extraout_s1_01;
      }
      uVar9 = FloatVectorMult(uVar8,CONCAT44(uVar3,*(undefined4 *)(iStack_148 + 0xc)),2,0x20);
      iVar6 = *(int *)(iStack_148 + 0x10);
      uVar9 = FloatVectorSub(CONCAT44(uVar3,*(undefined4 *)(iVar4 + 0x14)),uVar9,2,0x20);
      if (iVar6 == 0) {
        iStack_b0 = 0xd;
        iVar6 = func_0x00e899f0();
      }
      iStack_b0 = 0xe;
      iStack_160 = UnityEngine.Component::get_transform(iVar6,0);
      iVar4 = *(int *)(iStack_148 + 0x10);
      if (iVar4 == 0) {
        iStack_b0 = 0xf;
        iVar4 = func_0x00e899f0();
      }
      iStack_b0 = 0x10;
      iVar4 = UnityEngine.Component::get_transform(iVar4,0);
      if (iVar4 == 0) {
        iStack_b0 = 0x11;
        func_0x00e899f0();
        iVar4 = extraout_r1_01;
      }
      iStack_b0 = 0x12;
      UnityEngine.Transform::get_localPosition(auStack_11c,iVar4,0);
      iVar4 = *(int *)(iStack_148 + 0x10);
      if (iVar4 == 0) {
        iStack_b0 = 0x13;
        iVar4 = func_0x00e899f0();
      }
      uVar3 = uStack_118;
      iStack_b0 = 0x14;
      iVar4 = UnityEngine.Component::get_transform(iVar4,0);
      if (iVar4 == 0) {
        iStack_b0 = 0x15;
        func_0x00e899f0();
        iVar4 = extraout_r1_02;
      }
      iStack_b0 = 0x16;
      UnityEngine.Transform::get_localPosition(auStack_128,iVar4,0);
      uVar9 = FloatVectorMult(uVar9,0x3f0000003f000000,2,0x20);
      uStack_130 = 0;
      uStack_134 = 0;
      uStack_12c = 0;
      iStack_b0 = 0x17;
      uStack_170 = 0;
      UnityEngine.Vector3::_ctor(&uStack_134,(int)uVar9,uVar3,uStack_120);
      iVar4 = iStack_160;
      if (iStack_160 == 0) {
        iStack_b0 = 0x18;
        func_0x00e899f0();
      }
      iStack_b0 = 0x19;
      uStack_170 = 0;
      UnityEngine.Transform::set_localPosition(iVar4,uStack_134,uStack_130,uStack_12c);
      iStack_b0 = 0x1a;
      SWUIDraggableItem::SetSpriteAlpha(iStack_148,(int)uVar8);
      uVar8 = FloatVectorMult(uVar8,0x4120000041200000,2,0x20);
      iStack_b0 = 0x1b;
      uVar8 = FPToFixed(uVar8,0,0,3,0x20);
      SWUIDraggableItem::SetDepth(iStack_148,(int)uVar8);
      if (*(int *)(iStack_14c + 0x24) == 0) {
        iStack_b0 = 0x1c;
        func_0x00e899f0();
      }
      iStack_b0 = 0x1d;
      func_0x00e97d5c(&uStack_c4,0x14);
      iStack_b0 = 0x1e;
      iVar4 = (*(code *)*puStack_c0)(uStack_c4,iStack_154);
      if (iVar4 == 0) {
        iStack_b0 = 0x1f;
        iVar4 = func_0x00e899f0();
      }
      iStack_b0 = 0x20;
      iVar4 = Weapon::get_GunID(iVar4,0);
      if (iVar4 == 0x15) {
        if (*(int *)(iStack_14c + 0x24) == 0) {
          iStack_b0 = 0x21;
          func_0x00e899f0();
        }
        iStack_b0 = 0x22;
        func_0x00e97d5c(&uStack_bc,0x14);
        iStack_b0 = 0x23;
        uVar3 = (*(code *)*puStack_b8)(uStack_bc,iStack_154);
        iStack_b0 = 0x24;
        iVar4 = func_0x00239d48(uVar3,*puStack_15c);
        if (iVar4 == 0) {
          iStack_b0 = 0x25;
          iVar4 = func_0x00e899f0();
        }
        iStack_b0 = 0x26;
        fVar7 = (float)LaserCannon::GetChargeEnegy(iVar4,0);
        iStack_b0 = 0x27;
        SWUIDraggableItem::SetAmount(iStack_148,fVar7 / fVar1);
      }
      iStack_154 = iStack_154 + 1;
    }
    param_3 = 0;
    iVar4 = -1;
    uStack_144 = (undefined4)uStack_dc;
    uStack_140 = uStack_dc._4_4_;
    uStack_13c = (undefined4)uStack_d4;
    uStack_138 = uStack_d4._4_4_;
    iStack_b0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f34c);
    if (iVar6 != 0) {
      iStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_b0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      iVar4 = __Unwind_SjLj_Unregister(auStack_b4);
      return iVar4;
    }
  }
  iStack_b0 = iVar4;
  func_0x00e899f0();
  iStack_b0 = 0xffffffff;
  iVar4 = func_0x00237844(param_3);
  return *(int *)(iVar4 + 0x10);
}



// void StateWeapon__HideItemWithout (StateWeapon_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x235634

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int StateWeapon::HideItemWithout(int param_1,int param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar9;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int iStack_160;
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  undefined4 *puStack_150;
  int iStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [8];
  undefined4 uStack_120;
  undefined1 auStack_11c [4];
  undefined4 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [4];
  undefined4 uStack_f4;
  undefined1 auStack_ec [16];
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  int iStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x00e97d5c(&iStack_20,0x14);
    iVar3 = (*(code *)*puStack_1c)(iStack_20);
    if (0 < iVar3) {
      if (*(int *)(param_1 + 0x20) == 0) goto LAB_002396de;
      func_0x00e97d5c(&iStack_20,0x14);
      uVar4 = (*(code *)*puStack_1c)(iStack_20);
      for (iVar3 = ___modsi3(param_2 + 1,uVar4); iVar3 != param_2;
          iVar3 = ___modsi3(iVar3 + 1,uVar4)) {
        if (*(int *)(param_1 + 0x20) == 0) goto LAB_002396de;
        func_0x00e97d5c(&iStack_20,0x1f);
        iVar5 = (*(code *)*puStack_1c)(iStack_20,iVar3);
        iVar6 = 0;
        if (iVar5 != 0) {
          iVar6 = *(int *)(iVar5 + 0x10);
        }
        if (((iVar5 == 0 || iVar6 == 0) ||
            (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0)) ||
           (UnityEngine.GameObject::SetActive(iVar6,0,0), *(int *)(param_1 + 0x20) == 0))
        goto LAB_002396de;
        func_0x00e97d5c(&iStack_20,0x14);
        uVar4 = (*(code *)*puStack_1c)(iStack_20);
      }
    }
    return iVar3;
  }
LAB_002396de:
  iVar3 = func_0x00e899f0();
  cVar2 = cRam0141e9a0;
  uStack_24 = 0x2396e3;
  ppiStack_94 = &piStack_28;
  puStack_8c = (undefined1 *)&uStack_170;
  iStack_98 = iRam00239c3c + 0x23971e;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam00239c40 | 1) + 0x239738;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar2 == '\0') {
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar4;
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x40f);
    *(undefined4 *)PTR_DAT_0127f34c = uVar4;
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000210);
    *(undefined4 *)PTR_DAT_0127f3d8 = uVar4;
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000211);
    *(undefined4 *)PTR_DAT_0127f2fc = uVar4;
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000212);
    *(undefined4 *)PTR_DAT_0127f2ac = uVar4;
    cRam0141e9a0 = '\x01';
  }
  uStack_dc = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_d4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  iStack_14c = iVar3;
  if (*(int *)(iVar3 + 0x20) == 0) {
    iStack_b0 = 0xffffffff;
    func_0x00e899f0();
    iStack_b0 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    iStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (auStack_ec,*(int *)(iVar3 + 0x20),*(undefined4 *)PTR_DAT_0127f3d8);
    fVar1 = _UNK_00239b78;
    uStack_dc = auStack_ec._0_8_;
    uStack_d4 = auStack_ec._8_8_;
    puStack_158 = (undefined4 *)PTR_DAT_0127f2ac;
    puStack_150 = (undefined4 *)PTR_DAT_0127f2fc;
    puStack_15c = (undefined4 *)PTR_DAT_0127cb6c;
    iStack_154 = 0;
    while( true ) {
      iStack_b0 = 0x28;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*puStack_158);
      if (iVar3 != 1) break;
      iStack_b0 = 0x29;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_dc,*puStack_150);
      if (iVar3 == 0) {
        iStack_b0 = 1;
        func_0x00e899f0();
        iVar3 = extraout_r1;
      }
      uVar8 = CONCAT44(iVar3,*(int *)(iVar3 + 0x10));
      if (*(int *)(iVar3 + 0x10) == 0) {
        iStack_b0 = 2;
        uVar8 = func_0x00e899f0();
      }
      iStack_148 = (int)((ulonglong)uVar8 >> 0x20);
      iStack_b0 = 3;
      iVar3 = UnityEngine.Component::get_transform((int)uVar8,0);
      if (iVar3 == 0) {
        iStack_b0 = 4;
        func_0x00e899f0();
        iVar3 = extraout_r1_00;
      }
      iStack_b0 = 5;
      UnityEngine.Transform::get_localPosition(auStack_f8,iVar3,0);
      uVar8 = FloatVectorAbsolute(CONCAT44(extraout_s1,uStack_f4),4);
      iVar3 = *(int *)(iStack_148 + 0x10);
      uVar8 = FloatVectorSub(0x3f8000003f800000,
                             CONCAT44((int)((ulonglong)uVar8 >> 0x20),
                                      (float)uVar8 / *(float *)(iStack_14c + 0x1c)),2,0x20);
      if (iVar3 == 0) {
        iStack_b0 = 6;
        iVar3 = func_0x00e899f0();
      }
      iStack_b0 = 7;
      iStack_160 = UnityEngine.Component::get_transform(iVar3,0);
      iStack_b0 = 8;
      uVar4 = UnityEngine.Vector3::get_one(&uStack_104,0,0);
      uVar8 = FloatVectorMax(0x3f0000003f000000,uVar8,2,0x20);
      iStack_b0 = 9;
      uStack_168 = 0;
      uStack_170 = uStack_fc;
      uStack_16c = (int)uVar8;
      UnityEngine.Vector3::op_Multiply(uVar4,&uStack_110,0,uStack_104,uStack_100);
      iVar3 = iStack_160;
      if (iStack_160 == 0) {
        iStack_b0 = 10;
        func_0x00e899f0();
      }
      iStack_b0 = 0xb;
      uStack_170 = 0;
      UnityEngine.Transform::set_localScale(iVar3,uStack_110,uStack_10c,uStack_108);
      iVar3 = *(int *)(iStack_14c + 0x14);
      uVar4 = extraout_s1_00;
      if (iVar3 == 0) {
        iStack_b0 = 0xc;
        iVar3 = func_0x00e899f0();
        uVar4 = extraout_s1_01;
      }
      uVar9 = FloatVectorMult(uVar8,CONCAT44(uVar4,*(undefined4 *)(iStack_148 + 0xc)),2,0x20);
      iVar6 = *(int *)(iStack_148 + 0x10);
      uVar9 = FloatVectorSub(CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x14)),uVar9,2,0x20);
      if (iVar6 == 0) {
        iStack_b0 = 0xd;
        iVar6 = func_0x00e899f0();
      }
      iStack_b0 = 0xe;
      iStack_160 = UnityEngine.Component::get_transform(iVar6,0);
      iVar3 = *(int *)(iStack_148 + 0x10);
      if (iVar3 == 0) {
        iStack_b0 = 0xf;
        iVar3 = func_0x00e899f0();
      }
      iStack_b0 = 0x10;
      iVar3 = UnityEngine.Component::get_transform(iVar3,0);
      if (iVar3 == 0) {
        iStack_b0 = 0x11;
        func_0x00e899f0();
        iVar3 = extraout_r1_01;
      }
      iStack_b0 = 0x12;
      UnityEngine.Transform::get_localPosition(auStack_11c,iVar3,0);
      iVar3 = *(int *)(iStack_148 + 0x10);
      if (iVar3 == 0) {
        iStack_b0 = 0x13;
        iVar3 = func_0x00e899f0();
      }
      uVar4 = uStack_118;
      iStack_b0 = 0x14;
      iVar3 = UnityEngine.Component::get_transform(iVar3,0);
      if (iVar3 == 0) {
        iStack_b0 = 0x15;
        func_0x00e899f0();
        iVar3 = extraout_r1_02;
      }
      iStack_b0 = 0x16;
      UnityEngine.Transform::get_localPosition(auStack_128,iVar3,0);
      uVar9 = FloatVectorMult(uVar9,0x3f0000003f000000,2,0x20);
      uStack_130 = 0;
      uStack_134 = 0;
      uStack_12c = 0;
      iStack_b0 = 0x17;
      uStack_170 = 0;
      UnityEngine.Vector3::_ctor(&uStack_134,(int)uVar9,uVar4,uStack_120);
      iVar3 = iStack_160;
      if (iStack_160 == 0) {
        iStack_b0 = 0x18;
        func_0x00e899f0();
      }
      iStack_b0 = 0x19;
      uStack_170 = 0;
      UnityEngine.Transform::set_localPosition(iVar3,uStack_134,uStack_130,uStack_12c);
      iStack_b0 = 0x1a;
      SWUIDraggableItem::SetSpriteAlpha(iStack_148,(int)uVar8);
      uVar8 = FloatVectorMult(uVar8,0x4120000041200000,2,0x20);
      iStack_b0 = 0x1b;
      uVar8 = FPToFixed(uVar8,0,0,3,0x20);
      SWUIDraggableItem::SetDepth(iStack_148,(int)uVar8);
      if (*(int *)(iStack_14c + 0x24) == 0) {
        iStack_b0 = 0x1c;
        func_0x00e899f0();
      }
      iStack_b0 = 0x1d;
      func_0x00e97d5c(&uStack_c4,0x14);
      iStack_b0 = 0x1e;
      iVar3 = (*(code *)*puStack_c0)(uStack_c4,iStack_154);
      if (iVar3 == 0) {
        iStack_b0 = 0x1f;
        iVar3 = func_0x00e899f0();
      }
      iStack_b0 = 0x20;
      iVar3 = Weapon::get_GunID(iVar3,0);
      if (iVar3 == 0x15) {
        if (*(int *)(iStack_14c + 0x24) == 0) {
          iStack_b0 = 0x21;
          func_0x00e899f0();
        }
        iStack_b0 = 0x22;
        func_0x00e97d5c(&uStack_bc,0x14);
        iStack_b0 = 0x23;
        uVar4 = (*(code *)*puStack_b8)(uStack_bc,iStack_154);
        iStack_b0 = 0x24;
        iVar3 = func_0x00239d48(uVar4,*puStack_15c);
        if (iVar3 == 0) {
          iStack_b0 = 0x25;
          iVar3 = func_0x00e899f0();
        }
        iStack_b0 = 0x26;
        fVar7 = (float)LaserCannon::GetChargeEnegy(iVar3,0);
        iStack_b0 = 0x27;
        SWUIDraggableItem::SetAmount(iStack_148,fVar7 / fVar1);
      }
      iStack_154 = iStack_154 + 1;
    }
    param_2 = 0;
    iVar3 = -1;
    uStack_144 = (undefined4)uStack_dc;
    uStack_140 = uStack_dc._4_4_;
    uStack_13c = (undefined4)uStack_d4;
    uStack_138 = uStack_d4._4_4_;
    iStack_b0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f34c);
    if (iVar6 != 0) {
      iStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_b0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      iVar3 = __Unwind_SjLj_Unregister(auStack_b4);
      return iVar3;
    }
  }
  iStack_b0 = iVar3;
  func_0x00e899f0();
  iStack_b0 = 0xffffffff;
  iVar3 = func_0x00237844(param_2);
  return *(int *)(iVar3 + 0x10);
}



// void StateWeapon__UpdatePlugin (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x2356e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 StateWeapon::UpdatePlugin(int param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar8;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  undefined4 *puStack_130;
  int iStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [8];
  undefined4 uStack_100;
  undefined1 auStack_fc [4];
  undefined4 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined1 auStack_cc [16];
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141e9a0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_150;
  iStack_78 = iRam00239c3c + 0x23971e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00239c40 | 1) + 0x239738;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x40f);
    *(undefined4 *)PTR_DAT_0127f34c = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000210);
    *(undefined4 *)PTR_DAT_0127f3d8 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000211);
    *(undefined4 *)PTR_DAT_0127f2fc = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000212);
    *(undefined4 *)PTR_DAT_0127f2ac = uVar3;
    cRam0141e9a0 = '\x01';
  }
  uStack_bc = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_b4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  iStack_12c = param_1;
  if (*(int *)(param_1 + 0x20) == 0) {
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
    iStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (auStack_cc,*(int *)(param_1 + 0x20),*(undefined4 *)PTR_DAT_0127f3d8);
    fVar1 = _UNK_00239b78;
    uStack_bc = auStack_cc._0_8_;
    uStack_b4 = auStack_cc._8_8_;
    puStack_138 = (undefined4 *)PTR_DAT_0127f2ac;
    puStack_130 = (undefined4 *)PTR_DAT_0127f2fc;
    puStack_13c = (undefined4 *)PTR_DAT_0127cb6c;
    iStack_134 = 0;
    while( true ) {
      iStack_90 = 0x28;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_bc,*puStack_138);
      if (iVar4 != 1) break;
      iStack_90 = 0x29;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_bc,*puStack_130);
      if (iVar4 == 0) {
        iStack_90 = 1;
        func_0x00e899f0();
        iVar4 = extraout_r1;
      }
      uVar7 = CONCAT44(iVar4,*(int *)(iVar4 + 0x10));
      if (*(int *)(iVar4 + 0x10) == 0) {
        iStack_90 = 2;
        uVar7 = func_0x00e899f0();
      }
      iStack_128 = (int)((ulonglong)uVar7 >> 0x20);
      iStack_90 = 3;
      iVar4 = UnityEngine.Component::get_transform((int)uVar7,0);
      if (iVar4 == 0) {
        iStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_00;
      }
      iStack_90 = 5;
      UnityEngine.Transform::get_localPosition(auStack_d8,iVar4,0);
      uVar7 = FloatVectorAbsolute(CONCAT44(extraout_s1,uStack_d4),4);
      iVar4 = *(int *)(iStack_128 + 0x10);
      uVar7 = FloatVectorSub(0x3f8000003f800000,
                             CONCAT44((int)((ulonglong)uVar7 >> 0x20),
                                      (float)uVar7 / *(float *)(iStack_12c + 0x1c)),2,0x20);
      if (iVar4 == 0) {
        iStack_90 = 6;
        iVar4 = func_0x00e899f0();
      }
      iStack_90 = 7;
      iStack_140 = UnityEngine.Component::get_transform(iVar4,0);
      iStack_90 = 8;
      uVar3 = UnityEngine.Vector3::get_one(&uStack_e4,0,0);
      uVar7 = FloatVectorMax(0x3f0000003f000000,uVar7,2,0x20);
      iStack_90 = 9;
      uStack_148 = 0;
      uStack_150 = uStack_dc;
      uStack_14c = (int)uVar7;
      UnityEngine.Vector3::op_Multiply(uVar3,&uStack_f0,0,uStack_e4,uStack_e0);
      iVar4 = iStack_140;
      if (iStack_140 == 0) {
        iStack_90 = 10;
        func_0x00e899f0();
      }
      iStack_90 = 0xb;
      uStack_150 = 0;
      UnityEngine.Transform::set_localScale(iVar4,uStack_f0,uStack_ec,uStack_e8);
      iVar4 = *(int *)(iStack_12c + 0x14);
      uVar3 = extraout_s1_00;
      if (iVar4 == 0) {
        iStack_90 = 0xc;
        iVar4 = func_0x00e899f0();
        uVar3 = extraout_s1_01;
      }
      uVar8 = FloatVectorMult(uVar7,CONCAT44(uVar3,*(undefined4 *)(iStack_128 + 0xc)),2,0x20);
      iVar5 = *(int *)(iStack_128 + 0x10);
      uVar8 = FloatVectorSub(CONCAT44(uVar3,*(undefined4 *)(iVar4 + 0x14)),uVar8,2,0x20);
      if (iVar5 == 0) {
        iStack_90 = 0xd;
        iVar5 = func_0x00e899f0();
      }
      iStack_90 = 0xe;
      iStack_140 = UnityEngine.Component::get_transform(iVar5,0);
      iVar4 = *(int *)(iStack_128 + 0x10);
      if (iVar4 == 0) {
        iStack_90 = 0xf;
        iVar4 = func_0x00e899f0();
      }
      iStack_90 = 0x10;
      iVar4 = UnityEngine.Component::get_transform(iVar4,0);
      if (iVar4 == 0) {
        iStack_90 = 0x11;
        func_0x00e899f0();
        iVar4 = extraout_r1_01;
      }
      iStack_90 = 0x12;
      UnityEngine.Transform::get_localPosition(auStack_fc,iVar4,0);
      iVar4 = *(int *)(iStack_128 + 0x10);
      if (iVar4 == 0) {
        iStack_90 = 0x13;
        iVar4 = func_0x00e899f0();
      }
      uVar3 = uStack_f8;
      iStack_90 = 0x14;
      iVar4 = UnityEngine.Component::get_transform(iVar4,0);
      if (iVar4 == 0) {
        iStack_90 = 0x15;
        func_0x00e899f0();
        iVar4 = extraout_r1_02;
      }
      iStack_90 = 0x16;
      UnityEngine.Transform::get_localPosition(auStack_108,iVar4,0);
      uVar8 = FloatVectorMult(uVar8,0x3f0000003f000000,2,0x20);
      uStack_110 = 0;
      uStack_114 = 0;
      uStack_10c = 0;
      iStack_90 = 0x17;
      uStack_150 = 0;
      UnityEngine.Vector3::_ctor(&uStack_114,(int)uVar8,uVar3,uStack_100);
      iVar4 = iStack_140;
      if (iStack_140 == 0) {
        iStack_90 = 0x18;
        func_0x00e899f0();
      }
      iStack_90 = 0x19;
      uStack_150 = 0;
      UnityEngine.Transform::set_localPosition(iVar4,uStack_114,uStack_110,uStack_10c);
      iStack_90 = 0x1a;
      SWUIDraggableItem::SetSpriteAlpha(iStack_128,(int)uVar7);
      uVar7 = FloatVectorMult(uVar7,0x4120000041200000,2,0x20);
      iStack_90 = 0x1b;
      uVar7 = FPToFixed(uVar7,0,0,3,0x20);
      SWUIDraggableItem::SetDepth(iStack_128,(int)uVar7);
      if (*(int *)(iStack_12c + 0x24) == 0) {
        iStack_90 = 0x1c;
        func_0x00e899f0();
      }
      iStack_90 = 0x1d;
      func_0x00e97d5c(&uStack_a4,0x14);
      iStack_90 = 0x1e;
      iVar4 = (*(code *)*puStack_a0)(uStack_a4,iStack_134);
      if (iVar4 == 0) {
        iStack_90 = 0x1f;
        iVar4 = func_0x00e899f0();
      }
      iStack_90 = 0x20;
      iVar4 = Weapon::get_GunID(iVar4,0);
      if (iVar4 == 0x15) {
        if (*(int *)(iStack_12c + 0x24) == 0) {
          iStack_90 = 0x21;
          func_0x00e899f0();
        }
        iStack_90 = 0x22;
        func_0x00e97d5c(&uStack_9c,0x14);
        iStack_90 = 0x23;
        uVar3 = (*(code *)*puStack_98)(uStack_9c,iStack_134);
        iStack_90 = 0x24;
        iVar4 = func_0x00239d48(uVar3,*puStack_13c);
        if (iVar4 == 0) {
          iStack_90 = 0x25;
          iVar4 = func_0x00e899f0();
        }
        iStack_90 = 0x26;
        fVar6 = (float)LaserCannon::GetChargeEnegy(iVar4,0);
        iStack_90 = 0x27;
        SWUIDraggableItem::SetAmount(iStack_128,fVar6 / fVar1);
      }
      iStack_134 = iStack_134 + 1;
    }
    unaff_r8 = 0;
    param_1 = -1;
    uStack_124 = (undefined4)uStack_bc;
    uStack_120 = uStack_bc._4_4_;
    uStack_11c = (undefined4)uStack_b4;
    uStack_118 = uStack_b4._4_4_;
    iStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f34c);
    if (iVar4 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
      uVar3 = __Unwind_SjLj_Unregister(auStack_94);
      return uVar3;
    }
  }
  iStack_90 = param_1;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  iVar4 = func_0x00237844(unaff_r8);
  return *(undefined4 *)(iVar4 + 0x10);
}



// void StateWeapon__TouchPress (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x235ed0

void StateWeapon::TouchPress(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 unaff_r8;
  undefined8 uVar11;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  undefined1 **ppuStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 *puStack_f0;
  uint uStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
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
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  iStack_78 = iRam0023a1c8 + 0x239f08;
  uVar10 = (uint)bRam0141e9a4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0023a1cc | 1) + 0x239f20;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x40f);
    *(undefined4 *)PTR_DAT_0127f34c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000210);
    *(undefined4 *)PTR_DAT_0127f3d8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000211);
    *(undefined4 *)PTR_DAT_0127f2fc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000212);
    *(undefined4 *)PTR_DAT_0127f2ac = uVar2;
    bRam0141e9a4 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar9 = &uStack_ac;
  uStack_ac = 0;
  if (*(int *)(param_1 + 0x20) == 0) goto LAB_0023a19a;
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_bc,*(int *)(param_1 + 0x20),*(undefined4 *)PTR_DAT_0127f3d8);
  uStack_ac = uStack_bc;
  uStack_a8 = uStack_b8;
  uStack_a4 = uStack_b4;
  uStack_a0 = uStack_b0;
  puStack_d0 = (undefined4 *)PTR_DAT_0127f2ac;
  puStack_d4 = (undefined4 *)PTR_DAT_0127f2fc;
  while( true ) {
    uStack_90 = 6;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_ac,*puStack_d0);
    if (iVar3 != 1) break;
    uStack_90 = 7;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_ac,*puStack_d4);
    if (iVar3 == 0) {
      uStack_90 = 1;
      iVar3 = func_0x00e899f0();
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    if (iVar3 == 0) {
      uStack_90 = 2;
      iVar3 = func_0x00e899f0();
    }
    uStack_90 = 3;
    iVar3 = UnityEngine.Component::get_gameObject(iVar3,0);
    if (iVar3 == 0) {
      uStack_90 = 4;
      iVar3 = func_0x00e899f0();
    }
    uStack_90 = 5;
    UnityEngine.GameObject::SetActive(iVar3,1,0);
  }
  unaff_r8 = 0;
  puVar9 = (undefined4 *)0x1;
  uVar10 = 0xffffffff;
  uStack_cc = uStack_ac;
  uStack_c8 = uStack_a8;
  uStack_c4 = uStack_a4;
  uStack_c0 = uStack_a0;
  uStack_90 = 0xffffffff;
  iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f34c);
  if (iVar3 == 0) goto LAB_0023a1aa;
  uStack_90 = 0xffffffff;
  func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
  uStack_90 = 0xffffffff;
  (*(code *)*puStack_98)(uStack_9c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  param_1 = -1;
  uStack_90 = 0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    uStack_90 = 0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 != 0) {
      param_1 = -1;
      uStack_90 = 0xffffffff;
      iVar3 = GameWorld::GetPlayer(iVar3,0);
      if (iVar3 == 0) goto LAB_0023a1a4;
      uStack_90 = 0xffffffff;
      iVar3 = Player::get_InputController(iVar3,0);
      if (iVar3 != 0) {
        uStack_90 = 0xffffffff;
        InputController::set_BlockCamera(iVar3,1,0);
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
    }
LAB_0023a19a:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_0023a1a4:
  uStack_90 = param_1;
  func_0x00e899f0();
LAB_0023a1aa:
  uStack_90 = uVar10;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar11 = __Unwind_SjLj_Resume();
  iVar7 = (int)((ulonglong)uVar11 >> 0x20);
  iStack_f4 = (int)uVar11 + iVar7;
  iVar3 = iStack_f4 * 0x20;
  uStack_e4 = 0x23a1c7;
  uStack_f8 = unaff_r8;
  puStack_f0 = puVar9;
  uStack_ec = uVar10;
  puStack_e8 = puVar1;
  if (cRam0141e9a8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x403,iVar7,(int)uVar11 << 4);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    cRam0141e9a8 = '\x01';
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
  iVar8 = 0;
  System.Object::_ctor(iVar4,0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar8 = GameApp::GetUserState(iVar5,0), *(int *)(iVar3 + 0x24) != 0)) {
      func_0x00e97d5c(&uStack_100,0x14);
      uVar2 = (*(code *)*puStack_fc)(uStack_100,iVar7);
      if (iVar8 != 0) {
        uStack_104 = UserState::GetWeaponBagIndex(iVar8,uVar2,0);
        uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_104);
        *(undefined4 *)(iVar4 + 0x10) = uVar2;
        ComponentUI::AddTouchEventToGameUI(iVar3,iVar4);
        HideItemWithout(iVar3,iVar7);
        iVar5 = GameApp::GetInstance(0,0);
        if ((((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) &&
            (iVar5 = GameWorld::GetPlayer(iVar5,0), iVar5 != 0)) &&
           (iVar5 = Player::get_InputController(iVar5,0), iVar5 != 0)) {
          InputController::set_BlockCamera(iVar5,0,0);
          return;
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  uStack_108 = 0x23a30d;
  iStack_11c = iVar7;
  iStack_118 = iVar8;
  iStack_114 = iVar3;
  iStack_110 = iVar4;
  ppuStack_10c = &puStack_e8;
  if (cRam0141e9ac == '\0') {
    uVar6 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    cRam0141e9ac = '\x01';
  }
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
  System.Object::_ctor(iVar3,0);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), *(int *)(iVar5 + 0x24) != 0)) {
      func_0x00e97d5c(&uStack_124,0x14);
      uVar6 = (*(code *)*puStack_120)(uStack_124,uVar2);
      if (iVar7 != 0) {
        uStack_128 = UserState::GetWeaponBagIndex(iVar7,uVar6,0);
        uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_128);
        *(undefined4 *)(iVar3 + 0x10) = uVar6;
        ComponentUI::AddTouchEventToGameUI(iVar5,iVar3);
        HideItemWithout(iVar5,uVar2);
        iVar3 = GameApp::GetInstance(0,0);
        if ((((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) &&
            (iVar3 = GameWorld::GetPlayer(iVar3,0), iVar3 != 0)) &&
           (iVar3 = Player::get_InputController(iVar3,0), iVar3 != 0)) {
          InputController::set_BlockCamera(iVar3,0,0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141e9b0 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e9b0 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 == 0) {
      return;
    }
    iVar3 = GameWorld::GetPlayer(iVar3,0);
    if (iVar3 == 0) {
      return;
    }
    iVar3 = Player::get_InputController(iVar3,0);
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0xa1) = 0;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void StateWeapon__TouchRelease (StateWeapon_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x2361d0

void StateWeapon::TouchRelease(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141e9a8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141e9a8 = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
  iVar5 = 0;
  System.Object::_ctor(iVar2,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 != 0) && (iVar5 = GameApp::GetUserState(iVar3,0), *(int *)(param_1 + 0x24) != 0)) {
      func_0x00e97d5c(&uStack_20,0x14);
      uVar1 = (*(code *)*uStack_1c)(uStack_20,param_2);
      if (iVar5 != 0) {
        uStack_24 = UserState::GetWeaponBagIndex(iVar5,uVar1,0);
        uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_24);
        *(undefined4 *)(iVar2 + 0x10) = uVar1;
        ComponentUI::AddTouchEventToGameUI(param_1,iVar2);
        HideItemWithout(param_1,param_2);
        iVar3 = GameApp::GetInstance(0,0);
        if ((((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) &&
            (iVar3 = GameWorld::GetPlayer(iVar3,0), iVar3 != 0)) &&
           (iVar3 = Player::get_InputController(iVar3,0), iVar3 != 0)) {
          InputController::set_BlockCamera(iVar3,0,0);
          return;
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar3 = (int)uVar6;
  uStack_28 = 0x23a30d;
  uStack_3c = param_2;
  iStack_38 = iVar5;
  iStack_34 = param_1;
  iStack_30 = iVar2;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141e9ac == '\0') {
    uVar4 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    cRam0141e9ac = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
  System.Object::_ctor(iVar2,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), *(int *)(iVar3 + 0x24) != 0)) {
      func_0x00e97d5c(&uStack_44,0x14);
      uVar4 = (*(code *)*puStack_40)(uStack_44,uVar1);
      if (iVar5 != 0) {
        uStack_48 = UserState::GetWeaponBagIndex(iVar5,uVar4,0);
        uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_48);
        *(undefined4 *)(iVar2 + 0x10) = uVar4;
        ComponentUI::AddTouchEventToGameUI(iVar3,iVar2);
        HideItemWithout(iVar3,uVar1);
        iVar2 = GameApp::GetInstance(0,0);
        if ((((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) &&
            (iVar2 = GameWorld::GetPlayer(iVar2,0), iVar2 != 0)) &&
           (iVar2 = Player::get_InputController(iVar2,0), iVar2 != 0)) {
          InputController::set_BlockCamera(iVar2,0,0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141e9b0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e9b0 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = GameWorld::GetPlayer(iVar2,0);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = Player::get_InputController(iVar2,0);
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0xa1) = 0;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void StateWeapon__TouchClick (StateWeapon_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x23630c

void StateWeapon::TouchClick(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e9ac == '\0') {
    uVar1 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141e9ac = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
  System.Object::_ctor(iVar2,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), *(int *)(param_1 + 0x24) != 0)) {
      func_0x00e97d5c(&uStack_20,0x14);
      uVar1 = (*(code *)*puStack_1c)(uStack_20,param_2);
      if (iVar3 != 0) {
        uStack_24 = UserState::GetWeaponBagIndex(iVar3,uVar1,0);
        uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_24);
        *(undefined4 *)(iVar2 + 0x10) = uVar1;
        ComponentUI::AddTouchEventToGameUI(param_1,iVar2);
        HideItemWithout(param_1,param_2);
        iVar2 = GameApp::GetInstance(0,0);
        if ((((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) &&
            (iVar2 = GameWorld::GetPlayer(iVar2,0), iVar2 != 0)) &&
           (iVar2 = Player::get_InputController(iVar2,0), iVar2 != 0)) {
          InputController::set_BlockCamera(iVar2,0,0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141e9b0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e9b0 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = GameWorld::GetPlayer(iVar2,0);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = Player::get_InputController(iVar2,0);
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0xa1) = 0;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void StateWeapon__OnDisable (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x236448

void StateWeapon::OnDisable(void)

{
  int iVar1;
  
  if (cRam0141e9b0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e9b0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if (iVar1 != 0) {
    iVar1 = GameApp::GetGameWorld(iVar1,0);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = GameWorld::GetPlayer(iVar1,0);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = Player::get_InputController(iVar1,0);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0xa1) = 0;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



