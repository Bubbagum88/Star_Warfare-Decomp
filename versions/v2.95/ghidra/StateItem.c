// StateItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateItem___ctor (StateItem_o* __this, const MethodInfo* method);
// RVA 0x22ea18

void StateItem::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141e924 == '\0') {
    uVar2 = func_0x00e8e7f8(0x401);
    *(undefined4 *)PTR_DAT_0127ee38 = uVar2;
    uVar2 = func_0x00e8e864(0x800001fe);
    *(undefined4 *)PTR_DAT_0127ee20 = uVar2;
    cRam0141e924 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x20) = 0x40000000;
  *(undefined4 *)(param_1 + 0x24) = 0x40200000;
  puVar1 = PTR_DAT_0127ee38;
  *(undefined4 *)(param_1 + 0x28) = 0xc1f00000;
  *(undefined4 *)(param_1 + 0x2c) = 0x42480000;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127ee20);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateItem__OnInit (StateItem_o* __this, const MethodInfo* method);
// RVA 0x22eab4

void StateItem::OnInit(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int extraout_r2;
  int iVar15;
  undefined4 extraout_s1;
  undefined8 uVar16;
  int iStack_f4;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [8];
  undefined4 uStack_c4;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  uint auStack_b4 [3];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [8];
  undefined4 uStack_94;
  undefined4 auStack_90 [3];
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141e928 == '\0') {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x400);
    *(undefined4 *)PTR_DAT_0127eec4 = uVar8;
    uVar8 = func_0x00e8e864(0x800001ff);
    *(undefined4 *)PTR_DAT_0127eda8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x51a);
    *(undefined4 *)PTR_DAT_0127f240 = uVar8;
    uVar8 = func_0x00e8f1d0(0x51b);
    cRam0141e928 = '\x01';
    *(undefined4 *)PTR_DAT_0127f244 = uVar8;
  }
  ComponentUI::OnInit(param_1,0);
  iVar9 = UserStateUI::GetInstance(0,0);
  if (iVar9 == 0) goto LAB_00232fae;
  iVar9 = UserStateUI::GetItemPosition(iVar9,0);
  puVar7 = PTR_DAT_0127f244;
  puVar6 = PTR_DAT_0127f240;
  puVar5 = PTR_DAT_0127eec4;
  puVar4 = PTR_DAT_0127eda8;
  puVar3 = PTR_DAT_0127c750;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if ((iVar9 != 0) && (uVar10 = *(uint *)(iVar9 + 0xc), 0 < (int)uVar10)) {
    iStack_f4 = 0;
    for (uVar14 = 0; (int)uVar14 < (int)uVar10; uVar14 = uVar14 + 1) {
      if (uVar10 <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (0x50 < *(int *)(iVar9 + 0x10 + uVar14 * 4)) {
        piVar11 = (int *)UnityEngine.Object::Instantiate(0,*(undefined4 *)(param_1 + 0x1c),0);
        if ((((piVar11 == (int *)0x0) || (*piVar11 != *(int *)puVar3)) || (piVar11 == (int *)0x0))
           || (iVar12 = UnityEngine.GameObject::GetComponentsInChildren<UINumber>
                                  (piVar11,1,*(undefined4 *)puVar4), iVar12 == 0))
        goto LAB_00232fae;
        for (uVar10 = 0; (int)uVar10 < (int)*(uint *)(iVar12 + 0xc); uVar10 = uVar10 + 1) {
          if (*(uint *)(iVar12 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar15 = *(int *)(iVar12 + 0x10 + uVar10 * 4);
          if (((iVar15 == 0) ||
              (iVar13 = UnityEngine.Component::get_gameObject(iVar15,0), iVar13 == 0)) ||
             (iVar13 = UnityEngine.Object::get_name(iVar13,0), iVar13 == 0)) goto LAB_00232fae;
          iVar13 = System.String::Equals(iVar13,*(undefined4 *)puVar6,0);
          if (iVar13 == 1) {
            if (*(uint *)(iVar9 + 0xc) <= uVar14) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iStack_3c = *(int *)(iVar9 + 0x10 + uVar14 * 4) + -0x52;
            uVar8 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_3c);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar8 = System.String::Concat(0,*(undefined4 *)puVar7,uVar8,0);
            UISprite::set_spriteName(iVar15,uVar8,0);
          }
        }
        iVar12 = UnityEngine.GameObject::get_transform(piVar11,0);
        uVar8 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar12 == 0) goto LAB_00232fae;
        UnityEngine.Transform::set_parent(iVar12,uVar8,0);
        iVar12 = UnityEngine.GameObject::get_transform(piVar11,0);
        UnityEngine.Vector3::get_zero(&uStack_48,0,0);
        if (iVar12 == 0) goto LAB_00232fae;
        UnityEngine.Transform::set_localPosition(iVar12,uStack_48,uStack_44,uStack_40,0);
        iVar12 = UnityEngine.GameObject::get_transform(piVar11,0);
        UnityEngine.Vector3::get_zero(&uStack_54,0,0);
        if (iVar12 == 0) goto LAB_00232fae;
        UnityEngine.Transform::set_localEulerAngles(iVar12,uStack_54,uStack_50,uStack_4c,0);
        iVar12 = UnityEngine.GameObject::get_transform(piVar11,0);
        UnityEngine.Vector3::get_one(&uStack_60,0,0);
        if (iVar12 == 0) goto LAB_00232fae;
        UnityEngine.Transform::set_localScale(iVar12,uStack_60,uStack_5c,uStack_58,0);
        UnityEngine.GameObject::SetActive(piVar11,1,0);
        iVar15 = func_0x00e919f4(*(undefined4 *)puVar5);
        System.Object::_ctor(iVar15,0);
        iVar12 = extraout_r2;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar11;
          *(uint *)(iVar15 + 0xc) = uVar14;
          iVar12 = *(int *)(param_1 + 0x34);
        }
        if (iVar15 == 0 || iVar12 == 0) goto LAB_00232fae;
        iStack_f4 = iStack_f4 + 1;
        func_0x00e97d5c(&uStack_38,0x16);
        (*(code *)*puStack_34)(uStack_38,iVar15);
        ComponentUI::AddButtonListener(param_1,piVar11,0);
      }
      uVar10 = *(uint *)(iVar9 + 0xc);
    }
    iVar9 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar9 == 0) goto LAB_00232fae;
    UnityEngine.Transform::get_localPosition(&uStack_6c,iVar9,0);
    if (*(int *)(param_1 + 0x14) == 0) goto LAB_00232fae;
    uStack_74 = 0;
    uStack_78 = 0;
    uVar16 = FixedToFP(CONCAT44(iStack_f4 + -1,iStack_f4 + -1),0,0,0,0x20);
    uStack_70 = 0;
    uVar16 = FloatVectorMult(uVar16,CONCAT44(extraout_s1,
                                             *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18)),2,
                             0x20);
    uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector3::_ctor(&uStack_78,(int)uVar16,0,0,0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_84,0,uStack_6c,uStack_68,uStack_64,uStack_78,uStack_74,uStack_70,0);
    UnityEngine.Transform::set_localPosition(iVar9,uStack_84,uStack_80,uStack_7c,0);
    if (*(int *)(param_1 + 0x14) == 0) goto LAB_00232fae;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x20) = 1;
  }
  iVar9 = UnityEngine.Component::get_transform(param_1,0);
  iVar12 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar12 != 0) {
    UnityEngine.Transform::get_localPosition(auStack_90,iVar12,0);
    uVar8 = *(undefined4 *)(param_1 + 0x28);
    iVar12 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar12 != 0) {
      UnityEngine.Transform::get_localPosition(auStack_9c,iVar12,0);
      uStack_a4 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      UnityEngine.Vector3::_ctor(&uStack_a8,auStack_90[0],uVar8,uStack_94,0);
      if (iVar9 != 0) {
        UnityEngine.Transform::set_localPosition(iVar9,uStack_a8,uStack_a4,uStack_a0,0);
        iVar12 = *(int *)(param_1 + 0x18);
        iVar9 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar9 != 0) {
          UnityEngine.Transform::get_localPosition(auStack_b4,iVar9,0);
          if (*(int *)(param_1 + 0x18) != 0) {
            UnityEngine.BoxCollider::get_center(auStack_c0,*(int *)(param_1 + 0x18),0);
            if (*(int *)(param_1 + 0x18) != 0) {
              UnityEngine.BoxCollider::get_center(auStack_cc,*(int *)(param_1 + 0x18),0);
              uStack_d4 = 0;
              uStack_d8 = 0;
              uStack_d0 = 0;
              UnityEngine.Vector3::_ctor
                        (&uStack_d8,auStack_b4[0] ^ 0x80000000,uStack_bc,uStack_c4,0);
              if (iVar12 != 0) {
                UnityEngine.BoxCollider::set_center(iVar12,uStack_d8,uStack_d4,uStack_d0,0);
                uVar8 = UnityEngine.Component::get_gameObject(param_1,0);
                ComponentUI::AddButtonListener(param_1,uVar8,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00232fae:
  func_0x00e899f0();
  return;
}



// void StateItem__Update (StateItem_o* __this, const MethodInfo* method);
// RVA 0x22efc4

void StateItem::Update(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  int extraout_r2;
  uint uVar5;
  undefined4 unaff_r8;
  bool bVar6;
  ulonglong uVar7;
  undefined1 auStack_100 [12];
  uint uStack_f4;
  int iStack_f0;
  uint uStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  uint uStack_e0;
  int iStack_dc;
  int iStack_d8;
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
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_100;
  iStack_78 = iRam00233438 + 0x232ffe;
  uVar5 = (uint)bRam0141e92c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0023343c | 1) + 0x233018;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x402);
    *(undefined4 *)PTR_DAT_0127ed7c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000200);
    *(undefined4 *)PTR_DAT_0127ee00 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000201);
    *(undefined4 *)PTR_DAT_0127ed5c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001ff);
    *(undefined4 *)PTR_DAT_0127eda8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000202);
    *(undefined4 *)PTR_DAT_0127ed3c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x51a);
    *(undefined4 *)PTR_DAT_0127f240 = uVar2;
    bRam0141e92c = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  uStack_90 = 0xffffffff;
  iVar3 = UserStateUI::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_0023340a:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    uVar4 = UserStateUI::IsItemListPop(iVar3,0);
    bVar6 = uVar4 == 1;
    if (bVar6) {
      uVar4 = (uint)*(byte *)(param_1 + 0x30);
    }
    if (bVar6 && uVar4 == 0) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      uStack_90 = 0xffffffff;
      uVar2 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(param_1 + 0x3c) = uVar2;
    }
    cVar1 = *(char *)(param_1 + 0x38);
    if (cVar1 != '\0') {
      if (cVar1 == '\x03') {
        uStack_90 = 0xffffffff;
        Down(param_1);
      }
      else if (cVar1 == '\x02') {
        uStack_90 = 0xffffffff;
        Wait(param_1);
      }
      else if (cVar1 == '\x01') {
        uStack_90 = 0xffffffff;
        iVar3 = UserStateUI::GetInstance(0,0);
        if (iVar3 == 0) goto LAB_0023340a;
        uStack_90 = 0xffffffff;
        uVar2 = UserStateUI::IsItemListUpForever(iVar3,0);
        uStack_90 = 0xffffffff;
        Up(param_1,uVar2);
      }
    }
    uStack_90 = 0xffffffff;
    iVar3 = UserStateUI::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_0023340a;
    uStack_90 = 0xffffffff;
    iVar3 = UserStateUI::GetItemPosition(iVar3,0);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) < 1)) {
LAB_002333e6:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_bc,*(int *)(param_1 + 0x34),*(undefined4 *)PTR_DAT_0127ee00);
      uStack_ac = uStack_bc;
      uStack_a8 = uStack_b8;
      uStack_a4 = uStack_b4;
      uStack_a0 = uStack_b0;
      iStack_dc = iVar3 + 0x10;
      puStack_d0 = (undefined4 *)PTR_DAT_0127ed3c;
      puStack_d4 = (undefined4 *)PTR_DAT_0127ed5c;
      puStack_e8 = (undefined4 *)PTR_DAT_0127eda8;
      puStack_e4 = (undefined4 *)PTR_DAT_0127f240;
      iStack_d8 = iVar3;
      while( true ) {
        uStack_90 = 0x12;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ac,*puStack_d0);
        if (iVar3 != 1) break;
        uStack_90 = 0x13;
        uVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_ac,*puStack_d4);
        if (uVar5 == 0) {
          uStack_90 = 1;
          func_0x00e899f0();
          uVar5 = extraout_r1_00;
        }
        uVar4 = *(uint *)(uVar5 + 0xc);
        if (*(uint *)(iStack_d8 + 0xc) <= uVar4) {
          uStack_90 = 2;
          uStack_ec = uVar4;
          uStack_e0 = uVar5;
          func_0x00e89b48();
          uStack_90 = 3;
          func_0x00e89944();
          uVar5 = uStack_e0;
          uVar4 = uStack_ec;
        }
        if (*(int *)(iStack_dc + uVar4 * 4) < 0x51) {
          iVar3 = *(int *)(uVar5 + 8);
          if (iVar3 == 0) {
            uStack_90 = 4;
            iVar3 = func_0x00e899f0();
          }
          uStack_90 = 5;
          uStack_f4 = UnityEngine.GameObject::GetComponentsInChildren<UINumber>(iVar3,1,*puStack_e8)
          ;
          if (uStack_f4 == 0) {
            uStack_90 = 0x11;
            uVar7 = func_0x00e899f0();
          }
          else {
            uStack_ec = uStack_f4 + 0x10;
            uVar7 = (ulonglong)uStack_f4;
          }
          while (uVar4 = (uint)(uVar7 >> 0x20), uVar5 = *(uint *)((int)uVar7 + 0xc),
                (int)uVar4 < (int)uVar5) {
            uStack_e0 = uVar4;
            if (uVar5 <= uVar4) {
              uStack_90 = 6;
              func_0x00e89b48();
              uStack_90 = 7;
              func_0x00e89944();
            }
            iVar3 = *(int *)(uStack_ec + uStack_e0 * 4);
            if (iVar3 == 0) {
              uStack_90 = 8;
              func_0x00e899f0();
              iVar3 = extraout_r1_01;
            }
            uStack_90 = 9;
            iStack_f0 = iVar3;
            iVar3 = UnityEngine.Component::get_gameObject(iVar3,0);
            if (iVar3 == 0) {
              uStack_90 = 10;
              iVar3 = func_0x00e899f0();
            }
            uStack_90 = 0xb;
            iVar3 = UnityEngine.Object::get_name(iVar3,0);
            if (iVar3 == 0) {
              uStack_90 = 0xc;
              iVar3 = func_0x00e899f0();
            }
            uStack_90 = 0xd;
            iVar3 = System.String::Equals(iVar3,*puStack_e4,0);
            if (iVar3 == 1) {
              uStack_90 = 0xe;
              iVar3 = UnityEngine.Component::get_gameObject(iStack_f0,0);
              if (iVar3 == 0) {
                uStack_90 = 0xf;
                iVar3 = func_0x00e899f0();
              }
              uStack_90 = 0x10;
              UnityEngine.GameObject::SetActive(iVar3,0,0);
            }
            uVar7 = CONCAT44(uStack_e0 + 1,uStack_f4);
          }
        }
      }
      unaff_r8 = 0;
      uVar5 = 0xffffffff;
      uStack_cc = uStack_ac;
      uStack_c8 = uStack_a8;
      uStack_c4 = uStack_a4;
      uStack_c0 = uStack_a0;
      uStack_90 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed7c);
      if (iVar3 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        goto LAB_002333e6;
      }
      goto LAB_0023341a;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_0023341a:
  uStack_90 = uVar5;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar3 = __Unwind_SjLj_Resume();
  *(short *)(extraout_r2 + 0x28) = (short)uVar5;
  *(undefined1 *)(iVar3 + 0x38) = extraout_r1;
  uVar2 = UnityEngine.Time::get_time(0,0,iVar3 << 4);
  *(undefined4 *)(iVar3 + 0x3c) = uVar2;
  return;
}



// void StateItem__SwitchState (StateItem_o* __this, uint8_t state, const MethodInfo* method);
// RVA 0x22f440

void StateItem::SwitchState(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x38) = param_2;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return;
}



// void StateItem__Up (StateItem_o* __this, bool forever, const MethodInfo* method);
// RVA 0x22f458

void StateItem::Up(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar4;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 auStack_6c [3];
  undefined1 auStack_60 [4];
  float fStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  *(undefined1 *)(param_1 + 0x30) = 1;
  iVar1 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar1 != 0) {
    UnityEngine.Transform::get_localPosition(&uStack_3c,iVar1,0);
    uVar4 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x2c)),
                           CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x28)),2,0x20);
    uVar2 = UnityEngine.Time::get_deltaTime(0,0);
    uVar4 = FloatVectorMult(uVar4,CONCAT44(uVar2,uVar2),2,0x20);
    uStack_44 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    UnityEngine.Vector3::_ctor(&uStack_48,0,(float)uVar4 / *(float *)(param_1 + 0x20),0,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_54,0,uStack_3c,uStack_38,uStack_34,uStack_48,uStack_44,uStack_40,0);
    UnityEngine.Transform::set_localPosition(iVar1,uStack_54,uStack_50,uStack_4c,0);
    iVar1 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar1 != 0) {
      UnityEngine.Transform::get_localPosition(auStack_60,iVar1,0);
      if (fStack_5c < *(float *)(param_1 + 0x2c)) {
        return;
      }
      iVar1 = UnityEngine.Component::get_transform(param_1,0);
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar3 != 0) {
        UnityEngine.Transform::get_localPosition(auStack_6c,iVar3,0);
        uVar2 = *(undefined4 *)(param_1 + 0x2c);
        iVar3 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_localPosition(auStack_78,iVar3,0);
          uStack_80 = 0;
          uStack_84 = 0;
          uStack_7c = 0;
          UnityEngine.Vector3::_ctor(&uStack_84,auStack_6c[0],uVar2,uStack_70,0);
          if (iVar1 != 0) {
            UnityEngine.Transform::set_localPosition(iVar1,uStack_84,uStack_80,uStack_7c,0);
            if (param_2 == 0) {
              *(undefined1 *)(param_1 + 0x38) = 2;
              uVar2 = UnityEngine.Time::get_time(0,0);
              *(undefined4 *)(param_1 + 0x3c) = uVar2;
              return;
            }
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar4 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                         CONCAT44(extraout_s3_00,*(undefined4 *)(iVar1 + 0x3c)),2,0x20);
  if (*(float *)(iVar1 + 0x24) < (float)uVar4) {
    *(undefined1 *)(iVar1 + 0x38) = 3;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar1 + 0x3c) = uVar2;
    return;
  }
  return;
}



// void StateItem__Wait (StateItem_o* __this, const MethodInfo* method);
// RVA 0x22f5b0

void StateItem::Wait(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s3;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x3c))
                         ,2,0x20);
  if ((float)uVar2 <= *(float *)(param_1 + 0x24)) {
    return;
  }
  *(undefined1 *)(param_1 + 0x38) = 3;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return;
}



// void StateItem__Down (StateItem_o* __this, const MethodInfo* method);
// RVA 0x22f5ec

undefined4 StateItem::Down(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar4;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [8];
  undefined4 uStack_6c;
  undefined4 auStack_68 [3];
  undefined1 auStack_5c [4];
  float fStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar1 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar1 != 0) {
    UnityEngine.Transform::get_localPosition(&uStack_38,iVar1,0);
    uVar4 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x2c)),
                           CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x28)),2,0x20);
    uVar2 = UnityEngine.Time::get_deltaTime(0,0);
    uVar4 = FloatVectorMult(uVar4,CONCAT44(uVar2,uVar2),2,0x20);
    uStack_40 = 0;
    uStack_44 = 0;
    uStack_3c = 0;
    UnityEngine.Vector3::_ctor(&uStack_44,0,(float)uVar4 / *(float *)(param_1 + 0x20),0,0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_50,0,uStack_38,uStack_34,uStack_30,uStack_44,uStack_40,uStack_3c,0);
    UnityEngine.Transform::set_localPosition(iVar1,uStack_50,uStack_4c,uStack_48,0);
    iVar1 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar1 != 0) {
      uVar2 = UnityEngine.Transform::get_localPosition(auStack_5c,iVar1,0);
      if (*(float *)(param_1 + 0x28) < fStack_58) {
        return uVar2;
      }
      iVar1 = UnityEngine.Component::get_transform(param_1,0);
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar3 != 0) {
        UnityEngine.Transform::get_localPosition(auStack_68,iVar3,0);
        uVar2 = *(undefined4 *)(param_1 + 0x28);
        iVar3 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_localPosition(auStack_74,iVar3,0);
          uStack_7c = 0;
          uStack_80 = 0;
          uStack_78 = 0;
          UnityEngine.Vector3::_ctor(&uStack_80,auStack_68[0],uVar2,uStack_6c,0);
          if (iVar1 != 0) {
            UnityEngine.Transform::set_localPosition(iVar1,uStack_80,uStack_7c,uStack_78,0);
            *(undefined1 *)(param_1 + 0x38) = 0;
            uVar2 = UnityEngine.Time::get_time(0,0);
            *(undefined4 *)(param_1 + 0x3c) = uVar2;
            *(undefined1 *)(param_1 + 0x30) = 0;
            return uVar2;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  return *(undefined4 *)(iVar1 + 0xc);
}



// void StateItem__OnClickThumb (StateItem_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x22f748

void StateItem::OnClickThumb(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int iVar5;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = 0x141e930;
  if (cRam0141e930 == '\0') {
    uVar2 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    cRam0141e930 = '\x01';
  }
  ComponentUI::OnClickThumb(param_1,param_2,0);
  puVar1 = PTR_DAT_0127c318;
  if (*(char *)(param_1 + 0x30) == '\0') {
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
    GameUITouchEvent::_ctor(iVar3,0);
    iVar5 = 0;
    if (iVar3 != 0) {
      GameUITouchEvent::set_EventID(iVar3,3,0);
      GameUITouchEvent::set_EventAction(iVar3,0,0);
      uVar6 = CONCAT44(iVar3,*(int *)(param_1 + 0x10));
      if (*(int *)(param_1 + 0x10) == 0) {
        uVar6 = func_0x00e899f0(0,iVar3,0);
      }
      if (*(int *)((int)uVar6 + 0x28) == 0) {
        uVar2 = func_0x00e899f0();
        func_0x00e97d5c(&uStack_24,9,uVar2);
        (*(code *)*unaff_r8)(uStack_24);
        return;
      }
      func_0x00e97d5c((int)register0x00000054 + -0x14,0x16);
      (*(code *)*unaff_r5)(unaff_r4,(int)((ulonglong)uVar6 >> 0x20));
      return;
    }
  }
  else if (*(int *)(param_1 + 0x34) != 0) {
    unaff_r6 = 0;
    puStack_30 = (undefined4 *)PTR_DAT_0127edb0;
    do {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar3 = (*(code *)*uStack_24)(uStack_28);
      if (iVar3 <= unaff_r6) {
        return;
      }
      if (*(int *)(param_1 + 0x34) == 0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar3 = (*(code *)*uStack_24)(uStack_28,unaff_r6);
      if (iVar3 == 0 || param_2 == 0) break;
      iVar5 = *(int *)(iVar3 + 8);
      func_0x00e97d5c(&uStack_28,0,param_2);
      iVar3 = (*(code *)*uStack_24)(uStack_28,iVar5);
      if (iVar3 != 0) {
        iVar5 = func_0x00e919f4(*puStack_30);
        GameUITouchEvent::_ctor(iVar5,0);
        if (iVar5 == 0) break;
        GameUITouchEvent::set_EventID(iVar5,4,0);
        GameUITouchEvent::set_EventAction(iVar5,0,0);
        if (*(int *)(param_1 + 0x34) == 0) break;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar3 = (*(code *)*uStack_24)(uStack_28,unaff_r6);
        if (iVar3 == 0) break;
        uStack_2c = *(undefined4 *)(iVar3 + 0xc);
        uVar2 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_2c);
        GameUITouchEvent::set_ArgObject(iVar5,uVar2,0);
        ComponentUI::AddTouchEventToGameUI(param_1,iVar5,0);
      }
      unaff_r6 = unaff_r6 + 1;
    } while (*(int *)(param_1 + 0x34) != 0);
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x2338e3;
  *(undefined4 *)(iVar3 + 0x20) = 0x42c80000;
  iStack_44 = param_1;
  iStack_40 = iVar5;
  iStack_3c = unaff_r6;
  iStack_38 = (int)register0x00000054 + -8;
  iVar5 = UnityEngine.Screen::get_width(0,0);
  iVar4 = UnityEngine.Screen::get_height(0,0);
  uStack_4c = 0;
  uStack_50 = 0;
  uVar6 = FixedToFP(CONCAT44(iVar5 / 2,iVar5 / 2),0,0,0,0x20);
  uStack_48 = 0;
  uVar7 = FixedToFP(CONCAT44(iVar4 / 2,iVar4 / 2),0,0,0,0x20);
  UnityEngine.Vector3::_ctor(&uStack_50,(int)uVar6,(int)uVar7,0,0);
  *(undefined4 *)(iVar3 + 0x2c) = uStack_48;
  *(ulonglong *)(iVar3 + 0x24) = CONCAT44(uStack_4c,uStack_50);
  UnityEngine.MonoBehaviour::_ctor(iVar3,0);
  return;
}



