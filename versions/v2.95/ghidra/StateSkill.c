// StateSkill - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateSkill___ctor (StateSkill_o* __this, const MethodInfo* method);
// RVA 0x232988

void StateSkill::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e968 == '\0') {
    uVar1 = func_0x00e8e7f8(0x408);
    *(undefined4 *)PTR_DAT_0127f478 = uVar1;
    uVar1 = func_0x00e8e864(0x80000209);
    *(undefined4 *)PTR_DAT_0127f420 = uVar1;
    cRam0141e968 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f478);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127f420);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateSkill__OnInit (StateSkill_o* __this, const MethodInfo* method);
// RVA 0x232a10

void StateSkill::OnInit(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar14;
  int iStack_8c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e96c == '\0') {
    uVar7 = func_0x00e8e7f8(0x407);
    *(undefined4 *)PTR_DAT_0127f504 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x525);
    *(undefined4 *)PTR_DAT_0127f5cc = uVar7;
    uVar7 = func_0x00e8f1d0(0x526);
    cRam0141e96c = '\x01';
    *(undefined4 *)PTR_DAT_0127f5d0 = uVar7;
  }
  iVar8 = UserStateUI::GetInstance();
  puVar6 = PTR_DAT_0127f5d0;
  puVar5 = PTR_DAT_0127f5cc;
  puVar4 = PTR_DAT_0127f504;
  puVar3 = PTR_DAT_0127c750;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (iVar8 != 0) {
    unaff_r11 = *(int *)(iVar8 + 0x44);
    iStack_8c = unaff_r11;
  }
  if (iVar8 != 0 && unaff_r11 != 0) {
    iVar8 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x14,unaff_r11);
      iVar9 = (*(code *)*puStack_24)(uStack_28);
      if (iVar9 <= iVar8) break;
      iVar9 = func_0x00e919f4(*(undefined4 *)puVar4);
      System.Object::_ctor(iVar9,0);
      func_0x00e97d5c(&uStack_28,0x1f,unaff_r11);
      uVar7 = (*(code *)*puStack_24)(uStack_28,iVar8);
      if (iVar9 == 0) goto LAB_00236d92;
      *(undefined4 *)(iVar9 + 0x18) = uVar7;
      *(undefined1 *)(iVar9 + 0x14) = 1;
      piVar10 = (int *)UnityEngine.Object::Instantiate(0,*(undefined4 *)(param_1 + 0x14),0);
      piVar13 = (int *)0x0;
      if (piVar10 != (int *)0x0) {
        if (*piVar10 != *(int *)puVar3) {
          piVar10 = (int *)0x0;
        }
        piVar13 = piVar10;
      }
      func_0x00e97d5c(&uStack_28,0x1f,unaff_r11);
      iVar11 = (*(code *)*puStack_24)(uStack_28,iVar8);
      if (iVar11 == 0) goto LAB_00236d92;
      uStack_2c = *(undefined4 *)(iVar11 + 8);
      uVar7 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_2c);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar7 = System.String::Concat(0,*(undefined4 *)puVar5,uVar7,0);
      if (piVar13 == (int *)0x0) goto LAB_00236d92;
      UnityEngine.Object::set_name(piVar13,uVar7,0);
      SWSkill::set_SkillButton(iVar9,piVar13);
      iVar11 = UnityEngine.GameObject::get_transform(piVar13,0);
      if (((*(int *)(param_1 + 0x18) == 0) ||
          (iVar12 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x18),0), iVar12 == 0))
         || (uVar7 = UnityEngine.GameObject::get_transform(iVar12,0), iVar11 == 0))
      goto LAB_00236d92;
      UnityEngine.Transform::set_parent(iVar11,uVar7,0);
      iVar11 = UnityEngine.GameObject::get_transform(piVar13,0);
      UnityEngine.Vector3::get_zero(&uStack_38,0,0);
      if (iVar11 == 0) goto LAB_00236d92;
      UnityEngine.Transform::set_localPosition(iVar11,uStack_38,uStack_34,uStack_30);
      iVar11 = UnityEngine.GameObject::get_transform(piVar13,0);
      UnityEngine.Vector3::get_zero(&uStack_44,0,0);
      if (iVar11 == 0) goto LAB_00236d92;
      UnityEngine.Transform::set_localEulerAngles(iVar11,uStack_44,uStack_40,uStack_3c);
      iVar11 = UnityEngine.GameObject::get_transform(piVar13,0);
      UnityEngine.Vector3::get_one(&uStack_50,0,0);
      if (iVar11 == 0) goto LAB_00236d92;
      UnityEngine.Transform::set_localScale(iVar11,uStack_50,uStack_4c,uStack_48);
      UnityEngine.GameObject::SetActive(piVar13,1,0);
      ComponentUI::AddButtonListener(param_1,piVar13);
      if (*(int *)(param_1 + 0x1c) == 0) goto LAB_00236d92;
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,iVar9);
      if ((*(int *)(param_1 + 0x18) == 0) ||
         (iVar9 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x18),0), iVar9 == 0))
      goto LAB_00236d92;
      UnityEngine.Transform::get_localPosition(&uStack_5c,iVar9,0);
      if (*(int *)(param_1 + 0x18) == 0) goto LAB_00236d92;
      uStack_64 = 0;
      uVar14 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      uStack_68 = 0;
      uStack_60 = 0;
      uVar14 = FloatVectorMult(uVar14,CONCAT44(extraout_s1,
                                               *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c)),2,
                               0x20);
      UnityEngine.Vector3::_ctor(&uStack_68,0,(int)uVar14,0);
      UnityEngine.Vector3::op_Addition(&uStack_74,0,uStack_5c,uStack_58);
      UnityEngine.Transform::set_localPosition(iVar9,uStack_74,uStack_70,uStack_6c);
      uVar7 = UnityEngine.Object::get_name(piVar13,0);
      uVar7 = System.String::Concat(0,*(undefined4 *)puVar6,uVar7,0);
      UnityEngine.Debug::Log(0,uVar7,0);
      iVar8 = iVar8 + 1;
      unaff_r11 = iStack_8c;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x20) = 1;
      return;
    }
  }
LAB_00236d92:
  func_0x00e899f0();
  return;
}



// void StateSkill__Update (StateSkill_o* __this, const MethodInfo* method);
// RVA 0x23326c

undefined4 StateSkill::Update(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  int *extraout_r2_01;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar7;
  undefined4 auStack_120 [3];
  int iStack_114;
  int *piStack_110;
  int iStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  int iStack_100;
  int *piStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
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
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e970;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)auStack_120;
  iStack_78 = iRam0023780c + 0x2372a6;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00237810 | 1) + 0x2372c0;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x409);
    *(undefined4 *)PTR_DAT_0127f348 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000020a);
    *(undefined4 *)PTR_DAT_0127f3d4 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000020b);
    *(undefined4 *)PTR_DAT_0127f2f8 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001fd);
    *(undefined4 *)PTR_DAT_0127eda4 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000020c);
    *(undefined4 *)PTR_DAT_0127f2a8 = uVar2;
    cRam0141e970 = '\x01';
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  iStack_100 = param_1;
  if (*(int *)(param_1 + 0x1c) == 0) {
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_bc,*(int *)(param_1 + 0x1c),*(undefined4 *)PTR_DAT_0127f3d4);
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    uStack_a4 = uStack_b4;
    uStack_a0 = uStack_b0;
    puStack_f4 = (undefined4 *)PTR_DAT_0127f2a8;
    puStack_f8 = (undefined4 *)PTR_DAT_0127f2f8;
    piStack_fc = (int *)PTR_DAT_0127c750;
    puStack_104 = (undefined4 *)PTR_DAT_0127eda4;
    puStack_108 = (undefined4 *)PTR_DAT_0127db68;
    while( true ) {
      iStack_90 = 0x2b;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_f4);
      if (iVar3 != 1) break;
      iStack_90 = 0x2c;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_f8);
      uVar2 = extraout_s1;
      if (iVar3 == 0) {
        iStack_90 = 1;
        func_0x00e899f0();
        iVar3 = extraout_r2;
        uVar2 = extraout_s1_00;
      }
      iVar5 = *(int *)(iVar3 + 0x18);
      if (iVar5 == 0) {
        iStack_90 = 2;
        func_0x00e899f0();
        iVar5 = extraout_r1;
        iVar3 = extraout_r2_00;
        uVar2 = extraout_s1_01;
      }
      if (*(char *)(iVar5 + 0xc) == '\0') {
        if (*(char *)(iVar5 + 0x14) == '\0') {
          if ((*(char *)(iVar3 + 0x14) == '\0') && (*(char *)(iVar5 + 0x1c) != '\0')) {
            *(undefined1 *)(iVar3 + 0x14) = 1;
            iStack_90 = 7;
            iStack_10c = iVar3;
            piVar4 = (int *)UnityEngine.Object::Instantiate(0,*(undefined4 *)(iVar3 + 0x10),0);
            if ((piVar4 == (int *)0x0) || ((*piVar4 != *piStack_fc || (piVar4 == (int *)0x0)))) {
              iStack_90 = 8;
              func_0x00e899f0();
              piVar4 = extraout_r2_01;
            }
            iStack_90 = 9;
            piStack_110 = piVar4;
            iStack_114 = UnityEngine.GameObject::get_transform(piVar4,0);
            iVar3 = *(int *)(iStack_100 + 0x18);
            if (iVar3 == 0) {
              iStack_90 = 10;
              iVar3 = func_0x00e899f0();
            }
            iStack_90 = 0xb;
            iVar3 = UnityEngine.Component::get_gameObject(iVar3,0);
            if (iVar3 == 0) {
              iStack_90 = 0xc;
              iVar3 = func_0x00e899f0();
            }
            iStack_90 = 0xd;
            uVar2 = UnityEngine.GameObject::get_transform(iVar3,0);
            uVar7 = CONCAT44(uVar2,iStack_114);
            if (iStack_114 == 0) {
              iStack_90 = 0xe;
              uVar7 = func_0x00e899f0(0xe,uVar2);
            }
            iStack_90 = 0xf;
            UnityEngine.Transform::set_parent((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0);
            iStack_90 = 0x10;
            iStack_114 = UnityEngine.GameObject::get_transform(piStack_110,0);
            iVar3 = *(int *)(iStack_10c + 0x10);
            if (iVar3 == 0) {
              iStack_90 = 0x11;
              iVar3 = func_0x00e899f0();
            }
            iStack_90 = 0x12;
            iVar3 = UnityEngine.GameObject::get_transform(iVar3,0);
            if (iVar3 == 0) {
              iStack_90 = 0x13;
              func_0x00e899f0();
              iVar3 = extraout_r1_00;
            }
            iStack_90 = 0x14;
            UnityEngine.Transform::get_localPosition(&uStack_c8,iVar3,0);
            iVar3 = iStack_114;
            if (iStack_114 == 0) {
              iStack_90 = 0x15;
              iVar3 = func_0x00e899f0();
            }
            iStack_90 = 0x16;
            auStack_120[0] = 0;
            UnityEngine.Transform::set_localPosition(iVar3,uStack_c8,uStack_c4,uStack_c0);
            iStack_90 = 0x17;
            iStack_114 = UnityEngine.GameObject::get_transform(piStack_110,0);
            iVar3 = *(int *)(iStack_10c + 0x10);
            if (iVar3 == 0) {
              iStack_90 = 0x18;
              iVar3 = func_0x00e899f0();
            }
            iStack_90 = 0x19;
            iVar3 = UnityEngine.GameObject::get_transform(iVar3,0);
            if (iVar3 == 0) {
              iStack_90 = 0x1a;
              func_0x00e899f0();
              iVar3 = extraout_r1_01;
            }
            iStack_90 = 0x1b;
            UnityEngine.Transform::get_localEulerAngles(&uStack_d4,iVar3,0);
            iVar3 = iStack_114;
            if (iStack_114 == 0) {
              iStack_90 = 0x1c;
              iVar3 = func_0x00e899f0();
            }
            iStack_90 = 0x1d;
            auStack_120[0] = 0;
            UnityEngine.Transform::set_localEulerAngles(iVar3,uStack_d4,uStack_d0,uStack_cc);
            iStack_90 = 0x1e;
            iStack_114 = UnityEngine.GameObject::get_transform(piStack_110,0);
            iVar3 = *(int *)(iStack_10c + 0x10);
            if (iVar3 == 0) {
              iStack_90 = 0x1f;
              iVar3 = func_0x00e899f0();
            }
            iStack_90 = 0x20;
            iVar3 = UnityEngine.GameObject::get_transform(iVar3,0);
            if (iVar3 == 0) {
              iStack_90 = 0x21;
              func_0x00e899f0();
              iVar3 = extraout_r1_02;
            }
            iStack_90 = 0x22;
            UnityEngine.Transform::get_localScale(&uStack_e0,iVar3,0);
            iVar3 = iStack_114;
            if (iStack_114 == 0) {
              iStack_90 = 0x23;
              iVar3 = func_0x00e899f0();
            }
            iStack_90 = 0x24;
            auStack_120[0] = 0;
            UnityEngine.Transform::set_localScale(iVar3,uStack_e0,uStack_dc,uStack_d8);
            iStack_90 = 0x25;
            iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piStack_110,*puStack_104);
            if (iVar3 == 0) {
              iStack_90 = 0x26;
              iVar3 = func_0x00e899f0();
            }
            *(undefined4 *)(iVar3 + 0x18) = 1;
            iStack_90 = 0x27;
            UITweenX::Play(iVar3,0);
            iStack_90 = 0x28;
            iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piStack_110,*puStack_108);
            if (iVar3 == 0) {
              iStack_90 = 0x29;
              iVar3 = func_0x00e899f0();
            }
            iStack_90 = 0x2a;
            UnityEngine.Behaviour::set_enabled(iVar3,1,0);
          }
        }
        else {
          *(undefined1 *)(iVar3 + 0x14) = 0;
          uVar7 = CONCAT44(iVar5,*(int *)(iVar3 + 0xc));
          if (*(int *)(iVar3 + 0xc) == 0) {
            iStack_90 = 5;
            uVar7 = func_0x00e899f0();
          }
          iStack_90 = 6;
          UISprite::set_fillAmount
                    ((int)uVar7,*(undefined4 *)((int)((ulonglong)uVar7 >> 0x20) + 0x18),0);
        }
      }
      else {
        uVar7 = CONCAT44(iVar5,*(int *)(iVar3 + 0xc));
        if (*(int *)(iVar3 + 0xc) == 0) {
          iStack_90 = 3;
          uVar7 = func_0x00e899f0();
          uVar2 = extraout_s1_02;
        }
        iStack_90 = 4;
        uVar6 = FloatVectorSub(0x3f8000003f800000,
                               CONCAT44(uVar2,*(undefined4 *)
                                               ((int)((ulonglong)uVar7 >> 0x20) + 0x10)),2,0x20);
        UISprite::set_fillAmount((int)uVar7,(int)uVar6,0);
      }
    }
    unaff_r8 = 0;
    param_1 = -1;
    uStack_f0 = uStack_ac;
    uStack_ec = uStack_a8;
    uStack_e8 = uStack_a4;
    uStack_e4 = uStack_a0;
    iStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f348);
    if (iVar3 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      uVar2 = __Unwind_SjLj_Unregister(auStack_94);
      return uVar2;
    }
  }
  iStack_90 = param_1;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_90 = 0xffffffff;
  iVar3 = __Unwind_SjLj_Resume();
  return *(undefined4 *)(iVar3 * 0x200000 + 0x18);
}



// void StateSkill__OnClickThumb (StateSkill_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x23384c

undefined4 StateSkill::OnClickThumb(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  undefined4 unaff_r8;
  undefined1 auStack_100 [12];
  int iStack_f4;
  undefined4 *puStack_f0;
  int iStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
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
  
  cVar1 = cRam0141e974;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_100;
  iStack_78 = iRam00237c20 + 0x237888;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00237c24 | 1) + 0x2378a0;
  iStack_ec = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x409);
    *(undefined4 *)PTR_DAT_0127f348 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000020a);
    *(undefined4 *)PTR_DAT_0127f3d4 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000020b);
    *(undefined4 *)PTR_DAT_0127f2f8 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000020c);
    *(undefined4 *)PTR_DAT_0127f2a8 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x527);
    cRam0141e974 = '\x01';
    *(undefined4 *)PTR_DAT_0127f5d4 = uVar2;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  iStack_f4 = param_1;
  if (*(int *)(param_1 + 0x1c) == 0) {
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_c4,*(int *)(param_1 + 0x1c),*(undefined4 *)PTR_DAT_0127f3d4);
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    puStack_f0 = (undefined4 *)PTR_DAT_0127f2a8;
    puStack_e8 = (undefined4 *)PTR_DAT_0127f2f8;
    do {
      iStack_90 = 0x10;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b4,*puStack_f0);
      if (iVar3 != 1) goto LAB_00237b58;
      iStack_90 = 0x11;
      iStack_e0 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b4,*puStack_e8);
      if (iStack_e0 == 0) {
        iStack_90 = 1;
        func_0x00e899f0();
      }
      if (iStack_ec == 0) {
        iStack_90 = 2;
        func_0x00e899f0();
      }
      iStack_e4 = *(int *)(iStack_e0 + 0x10);
      iStack_90 = 3;
      func_0x00e97d5c(&uStack_9c,0);
      iStack_90 = 4;
      iVar3 = (*(code *)*puStack_98)(uStack_9c,iStack_e4);
    } while (iVar3 == 0);
    iVar3 = *(int *)(iStack_e0 + 0x18);
    if (iVar3 == 0) {
      iStack_90 = 5;
      iVar3 = func_0x00e899f0();
    }
    uStack_c8 = *(undefined4 *)(iVar3 + 8);
    puStack_e8 = (undefined4 *)PTR_DAT_0127c318;
    iStack_90 = 6;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_c8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      iStack_90 = 7;
      iStack_e4 = iVar3;
      func_0x00e97f1c();
      iVar3 = iStack_e4;
    }
    iStack_90 = 8;
    uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f5d4,iVar3,0);
    iStack_90 = 9;
    UnityEngine.Debug::Log(0,uVar2,0);
    iStack_90 = 10;
    iStack_e4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
    iStack_90 = 0xb;
    System.Object::_ctor(iStack_e4,0);
    iVar3 = iStack_e4;
    if (iStack_e4 == 0) {
      iStack_90 = 0xc;
      func_0x00e899f0();
      iVar3 = extraout_r2;
    }
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 5;
    iVar3 = *(int *)(iStack_e0 + 0x18);
    if (iVar3 == 0) {
      iStack_90 = 0xd;
      iVar3 = func_0x00e899f0();
    }
    uStack_cc = *(undefined4 *)(iVar3 + 8);
    iStack_90 = 0xe;
    uVar2 = func_0x00e91990(*puStack_e8,&uStack_cc);
    *(undefined4 *)(iStack_e4 + 0x10) = uVar2;
    iStack_90 = 0xf;
    ComponentUI::AddTouchEventToGameUI(iStack_f4);
LAB_00237b58:
    unaff_r8 = 0;
    param_1 = -1;
    uStack_dc = uStack_b4;
    uStack_d8 = uStack_b0;
    uStack_d4 = uStack_ac;
    uStack_d0 = uStack_a8;
    iStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f348);
    if (iVar3 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      uVar2 = __Unwind_SjLj_Unregister(auStack_94);
      return uVar2;
    }
  }
  iStack_90 = param_1;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_90 = 0xffffffff;
  uVar2 = __Unwind_SjLj_Resume();
  return uVar2;
}



