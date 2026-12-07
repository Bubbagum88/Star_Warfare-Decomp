// SWSkill - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SWSkill___ctor (SWSkill_o* __this, const MethodInfo* method);
// RVA 0x232e0c

void SWSkill::_ctor(void)

{
  return;
}



// void SWSkill__set_SkillUI (SWSkill_o* __this, UserStateUI_SkillUI_o* value, const MethodInfo* method);
// RVA 0x232e14

void SWSkill::set_SkillUI(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}



// void SWSkill__set_IsJustCoolDown (SWSkill_o* __this, bool value, const MethodInfo* method);
// RVA 0x232e18

void SWSkill::set_IsJustCoolDown(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x14) = param_2;
  return;
}



// void SWSkill__set_SkillButton (SWSkill_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x232e20

uint SWSkill::set_SkillButton(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  int *extraout_r2_01;
  int unaff_r4;
  int iVar11;
  int iVar12;
  int unaff_r8;
  undefined4 uVar13;
  uint unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar15;
  undefined4 auStack_1a0 [3];
  int iStack_194;
  int *piStack_190;
  int iStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  int iStack_180;
  int *piStack_17c;
  undefined4 *puStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 auStack_114 [4];
  int iStack_110;
  undefined *puStack_fc;
  int iStack_f8;
  int ***pppiStack_f4;
  int iStack_f0;
  undefined1 *puStack_ec;
  int **ppiStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar12 = 0x141e978;
  if (cRam0141e978 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e864(0x800001ff);
    *(undefined4 *)PTR_DAT_0127eda8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x528);
    *(undefined4 *)PTR_DAT_0127f5d8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x529);
    *(undefined4 *)PTR_DAT_0127f5dc = uVar4;
    uVar4 = func_0x00e8f1d0(0x52a);
    cRam0141e978 = '\x01';
    *(undefined4 *)PTR_DAT_0127f5e0 = uVar4;
  }
  *(int *)(param_1 + 0x10) = param_2;
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar5 = *(int *)(*(int *)(param_1 + 0x18) + 8) - 1;
    if (uVar5 < 9) {
      iStack_48 = *(int *)(&UNK_011996e0 + uVar5 * 4);
    }
    else {
      iStack_48 = 0;
    }
    if ((param_2 != 0) &&
       (iVar6 = UnityEngine.GameObject::GetComponentsInChildren<UINumber>
                          (param_2,1,*(undefined4 *)PTR_DAT_0127eda8), unaff_r4 = iVar6, iVar6 != 0)
       ) {
      iVar11 = iVar6 + 0x10;
      unaff_r11 = 0;
      iStack_4c = iStack_48 + 1;
      puStack_34 = (undefined4 *)PTR_DAT_0127f5d8;
      puStack_38 = (undefined4 *)PTR_DAT_0127c318;
      piStack_3c = (int *)PTR_DAT_0127c380;
      puStack_40 = (undefined4 *)PTR_DAT_0127f5dc;
      puStack_44 = (undefined4 *)PTR_DAT_0127f5e0;
      do {
        uVar5 = *(uint *)(iVar6 + 0xc);
        if ((int)uVar5 <= (int)unaff_r11) {
          return uVar5;
        }
        if (uVar5 <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar12 = *(int *)(iVar11 + unaff_r11 * 4);
        unaff_r4 = iVar6;
        param_2 = iVar11;
        if (((iVar12 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar12,0), iVar7 == 0))
           || (iVar7 = UnityEngine.Object::get_name(iVar7,0), iVar7 == 0)) break;
        iVar7 = System.String::Equals(iVar7,*puStack_34,0);
        if (iVar7 == 1) {
          *(int *)(param_1 + 0xc) = iVar12;
          iStack_2c = iStack_4c;
          unaff_r8 = func_0x00e91990(*puStack_38,&iStack_2c);
          if (((*(byte *)(*piStack_3c + 0xad) & 1) != 0) && (*(int *)(*piStack_3c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.String::Concat(0,*puStack_40,unaff_r8,0);
          UISprite::set_spriteName(iVar12,uVar4,0);
          if (*(int *)(param_1 + 0xc) == 0) break;
          func_0x00e97d5c(&uStack_28,0xb);
          (*(code *)*puStack_24)(uStack_28);
        }
        iVar7 = UnityEngine.Component::get_gameObject(iVar12,0);
        if ((iVar7 == 0) || (iVar7 = UnityEngine.Object::get_name(iVar7,0), iVar7 == 0)) break;
        iVar7 = System.String::Equals(iVar7,*puStack_44,0);
        if (iVar7 == 1) {
          *(int *)(param_1 + 8) = iVar12;
          iStack_30 = iStack_48;
          param_2 = func_0x00e91990(*puStack_38,&iStack_30);
          if (((*(byte *)(*piStack_3c + 0xad) & 1) != 0) && (*(int *)(*piStack_3c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.String::Concat(0,*puStack_40,param_2,0);
          UISprite::set_spriteName(iVar12,uVar4,0);
          unaff_r4 = iVar11;
          unaff_r8 = iVar6;
          if (*(int *)(param_1 + 8) == 0) break;
          func_0x00e97d5c(&uStack_28,0xb);
          (*(code *)*puStack_24)(uStack_28);
        }
        unaff_r11 = unaff_r11 + 1;
      } while( true );
    }
  }
  uVar15 = func_0x00e899f0();
  uVar4 = (undefined4)uVar15;
  uStack_50 = 0x2370a7;
  iStack_6c = unaff_r8;
  iStack_68 = param_1;
  uStack_64 = unaff_r11;
  iStack_60 = unaff_r4;
  iStack_5c = param_2;
  iStack_58 = iVar12;
  piStack_54 = (int *)(auStack_74 + 0x6c);
  if (cRam0141e9e0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x413);
    *(undefined4 *)PTR_DAT_0127f5c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar8;
    cRam0141e9e0 = '\x01';
  }
  iVar12 = UIEventListener::Get(0,(int)((ulonglong)uVar15 >> 0x20),0);
  if (iVar12 != 0) {
    uVar13 = *(undefined4 *)(iVar12 + 0x18);
    func_0x00e97d5c(auStack_74,4,uVar4);
    uVar8 = uStack_70;
    puVar1 = PTR_DAT_0127f5c8;
    uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f5c8);
    UIEventListener.VoidDelegate::_ctor(uVar9,uVar4,uVar8,0);
    uVar8 = System.Delegate::Combine(0,uVar13,uVar9,0);
    uVar8 = func_0x0023b7ac(uVar8,*(undefined4 *)puVar1);
    *(undefined4 *)(iVar12 + 0x18) = uVar8;
    uVar13 = *(undefined4 *)(iVar12 + 0x1c);
    func_0x00e97d5c(auStack_74,5,uVar4);
    uVar8 = uStack_70;
    uVar9 = func_0x00e919f4(*(undefined4 *)puVar1);
    UIEventListener.VoidDelegate::_ctor(uVar9,uVar4,uVar8,0);
    uVar8 = System.Delegate::Combine(0,uVar13,uVar9,0);
    uVar8 = func_0x0023b7ac(uVar8,*(undefined4 *)puVar1);
    *(undefined4 *)(iVar12 + 0x1c) = uVar8;
    uVar13 = *(undefined4 *)(iVar12 + 0x20);
    func_0x00e97d5c(auStack_74,6,uVar4);
    uVar8 = uStack_70;
    puVar1 = PTR_DAT_0127c620;
    uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
    UIEventListener.BoolDelegate::_ctor(uVar9,uVar4,uVar8,0);
    uVar8 = System.Delegate::Combine(0,uVar13,uVar9,0);
    uVar8 = func_0x0023b7ac(uVar8,*(undefined4 *)puVar1);
    *(undefined4 *)(iVar12 + 0x20) = uVar8;
    uStack_78 = *(undefined4 *)(iVar12 + 0x30);
    func_0x00e97d5c(auStack_74,7,uVar4);
    uVar8 = uStack_70;
    puVar2 = PTR_DAT_0127c89c;
    uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
    UIEventListener.VectorDelegate::_ctor(uVar9,uVar4,uVar8,0);
    uVar8 = System.Delegate::Combine(0,uStack_78,uVar9,0);
    uVar8 = func_0x0023b7ac(uVar8,*(undefined4 *)puVar2);
    *(undefined4 *)(iVar12 + 0x30) = uVar8;
    uVar9 = *(undefined4 *)(iVar12 + 0x24);
    func_0x00e97d5c(auStack_74,8,uVar4);
    uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
    UIEventListener.BoolDelegate::_ctor(uVar8,uVar4,uStack_70,0);
    uVar4 = System.Delegate::Combine(0,uVar9,uVar8,0);
    uVar5 = func_0x0023b7ac(uVar4,*(undefined4 *)puVar1);
    *(uint *)(iVar12 + 0x24) = uVar5;
    return uVar5;
  }
  iVar12 = func_0x00e899f0();
  cVar3 = cRam0141e970;
  uStack_7c = 0x23726b;
  pppiStack_f4 = &ppiStack_80;
  puStack_ec = (undefined1 *)auStack_1a0;
  iStack_f8 = iRam0023780c + 0x2372a6;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  iStack_f0 = (uRam00237810 | 1) + 0x2372c0;
  ppiStack_80 = &piStack_54;
  __Unwind_SjLj_Register(auStack_114);
  if (cVar3 == '\0') {
    iStack_110 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    iStack_110 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x409);
    *(undefined4 *)PTR_DAT_0127f348 = uVar4;
    iStack_110 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_110 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000020a);
    *(undefined4 *)PTR_DAT_0127f3d4 = uVar4;
    iStack_110 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000020b);
    *(undefined4 *)PTR_DAT_0127f2f8 = uVar4;
    iStack_110 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x800001fd);
    *(undefined4 *)PTR_DAT_0127eda4 = uVar4;
    iStack_110 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar4;
    iStack_110 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000020c);
    *(undefined4 *)PTR_DAT_0127f2a8 = uVar4;
    cRam0141e970 = '\x01';
  }
  uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_12c = 0;
  iStack_180 = iVar12;
  if (*(int *)(iVar12 + 0x1c) == 0) {
    iStack_110 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_110 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_13c,*(int *)(iVar12 + 0x1c),*(undefined4 *)PTR_DAT_0127f3d4);
    uStack_12c = uStack_13c;
    uStack_128 = uStack_138;
    uStack_124 = uStack_134;
    uStack_120 = uStack_130;
    puStack_174 = (undefined4 *)PTR_DAT_0127f2a8;
    puStack_178 = (undefined4 *)PTR_DAT_0127f2f8;
    piStack_17c = (int *)PTR_DAT_0127c750;
    puStack_184 = (undefined4 *)PTR_DAT_0127eda4;
    puStack_188 = (undefined4 *)PTR_DAT_0127db68;
    while( true ) {
      iStack_110 = 0x2b;
      iVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_12c,*puStack_174);
      if (iVar12 != 1) break;
      iStack_110 = 0x2c;
      iVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_12c,*puStack_178);
      uVar4 = extraout_s1;
      if (iVar12 == 0) {
        iStack_110 = 1;
        func_0x00e899f0();
        iVar12 = extraout_r2;
        uVar4 = extraout_s1_00;
      }
      iVar6 = *(int *)(iVar12 + 0x18);
      if (iVar6 == 0) {
        iStack_110 = 2;
        func_0x00e899f0();
        iVar6 = extraout_r1;
        iVar12 = extraout_r2_00;
        uVar4 = extraout_s1_01;
      }
      if (*(char *)(iVar6 + 0xc) == '\0') {
        if (*(char *)(iVar6 + 0x14) == '\0') {
          if ((*(char *)(iVar12 + 0x14) == '\0') && (*(char *)(iVar6 + 0x1c) != '\0')) {
            *(undefined1 *)(iVar12 + 0x14) = 1;
            iStack_110 = 7;
            iStack_18c = iVar12;
            piVar10 = (int *)UnityEngine.Object::Instantiate(0,*(undefined4 *)(iVar12 + 0x10),0);
            if ((piVar10 == (int *)0x0) || ((*piVar10 != *piStack_17c || (piVar10 == (int *)0x0))))
            {
              iStack_110 = 8;
              func_0x00e899f0();
              piVar10 = extraout_r2_01;
            }
            iStack_110 = 9;
            piStack_190 = piVar10;
            iStack_194 = UnityEngine.GameObject::get_transform(piVar10,0);
            iVar12 = *(int *)(iStack_180 + 0x18);
            if (iVar12 == 0) {
              iStack_110 = 10;
              iVar12 = func_0x00e899f0();
            }
            iStack_110 = 0xb;
            iVar12 = UnityEngine.Component::get_gameObject(iVar12,0);
            if (iVar12 == 0) {
              iStack_110 = 0xc;
              iVar12 = func_0x00e899f0();
            }
            iStack_110 = 0xd;
            uVar4 = UnityEngine.GameObject::get_transform(iVar12,0);
            uVar15 = CONCAT44(uVar4,iStack_194);
            if (iStack_194 == 0) {
              iStack_110 = 0xe;
              uVar15 = func_0x00e899f0(0xe,uVar4);
            }
            iStack_110 = 0xf;
            UnityEngine.Transform::set_parent((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0);
            iStack_110 = 0x10;
            iStack_194 = UnityEngine.GameObject::get_transform(piStack_190,0);
            iVar12 = *(int *)(iStack_18c + 0x10);
            if (iVar12 == 0) {
              iStack_110 = 0x11;
              iVar12 = func_0x00e899f0();
            }
            iStack_110 = 0x12;
            iVar12 = UnityEngine.GameObject::get_transform(iVar12,0);
            if (iVar12 == 0) {
              iStack_110 = 0x13;
              func_0x00e899f0();
              iVar12 = extraout_r1_00;
            }
            iStack_110 = 0x14;
            UnityEngine.Transform::get_localPosition(&uStack_148,iVar12,0);
            iVar12 = iStack_194;
            if (iStack_194 == 0) {
              iStack_110 = 0x15;
              iVar12 = func_0x00e899f0();
            }
            iStack_110 = 0x16;
            auStack_1a0[0] = 0;
            UnityEngine.Transform::set_localPosition(iVar12,uStack_148,uStack_144,uStack_140);
            iStack_110 = 0x17;
            iStack_194 = UnityEngine.GameObject::get_transform(piStack_190,0);
            iVar12 = *(int *)(iStack_18c + 0x10);
            if (iVar12 == 0) {
              iStack_110 = 0x18;
              iVar12 = func_0x00e899f0();
            }
            iStack_110 = 0x19;
            iVar12 = UnityEngine.GameObject::get_transform(iVar12,0);
            if (iVar12 == 0) {
              iStack_110 = 0x1a;
              func_0x00e899f0();
              iVar12 = extraout_r1_01;
            }
            iStack_110 = 0x1b;
            UnityEngine.Transform::get_localEulerAngles(&uStack_154,iVar12,0);
            iVar12 = iStack_194;
            if (iStack_194 == 0) {
              iStack_110 = 0x1c;
              iVar12 = func_0x00e899f0();
            }
            iStack_110 = 0x1d;
            auStack_1a0[0] = 0;
            UnityEngine.Transform::set_localEulerAngles(iVar12,uStack_154,uStack_150,uStack_14c);
            iStack_110 = 0x1e;
            iStack_194 = UnityEngine.GameObject::get_transform(piStack_190,0);
            iVar12 = *(int *)(iStack_18c + 0x10);
            if (iVar12 == 0) {
              iStack_110 = 0x1f;
              iVar12 = func_0x00e899f0();
            }
            iStack_110 = 0x20;
            iVar12 = UnityEngine.GameObject::get_transform(iVar12,0);
            if (iVar12 == 0) {
              iStack_110 = 0x21;
              func_0x00e899f0();
              iVar12 = extraout_r1_02;
            }
            iStack_110 = 0x22;
            UnityEngine.Transform::get_localScale(&uStack_160,iVar12,0);
            iVar12 = iStack_194;
            if (iStack_194 == 0) {
              iStack_110 = 0x23;
              iVar12 = func_0x00e899f0();
            }
            iStack_110 = 0x24;
            auStack_1a0[0] = 0;
            UnityEngine.Transform::set_localScale(iVar12,uStack_160,uStack_15c,uStack_158);
            iStack_110 = 0x25;
            iVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piStack_190,*puStack_184);
            if (iVar12 == 0) {
              iStack_110 = 0x26;
              iVar12 = func_0x00e899f0();
            }
            *(undefined4 *)(iVar12 + 0x18) = 1;
            iStack_110 = 0x27;
            UITweenX::Play(iVar12,0);
            iStack_110 = 0x28;
            iVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piStack_190,*puStack_188);
            if (iVar12 == 0) {
              iStack_110 = 0x29;
              iVar12 = func_0x00e899f0();
            }
            iStack_110 = 0x2a;
            UnityEngine.Behaviour::set_enabled(iVar12,1,0);
          }
        }
        else {
          *(undefined1 *)(iVar12 + 0x14) = 0;
          uVar15 = CONCAT44(iVar6,*(int *)(iVar12 + 0xc));
          if (*(int *)(iVar12 + 0xc) == 0) {
            iStack_110 = 5;
            uVar15 = func_0x00e899f0();
          }
          iStack_110 = 6;
          UISprite::set_fillAmount
                    ((int)uVar15,*(undefined4 *)((int)((ulonglong)uVar15 >> 0x20) + 0x18),0);
        }
      }
      else {
        uVar15 = CONCAT44(iVar6,*(int *)(iVar12 + 0xc));
        if (*(int *)(iVar12 + 0xc) == 0) {
          iStack_110 = 3;
          uVar15 = func_0x00e899f0();
          uVar4 = extraout_s1_02;
        }
        iStack_110 = 4;
        uVar14 = FloatVectorSub(0x3f8000003f800000,
                                CONCAT44(uVar4,*(undefined4 *)
                                                ((int)((ulonglong)uVar15 >> 0x20) + 0x10)),2,0x20);
        UISprite::set_fillAmount((int)uVar15,(int)uVar14,0);
      }
    }
    unaff_r8 = 0;
    iVar12 = -1;
    uStack_170 = uStack_12c;
    uStack_16c = uStack_128;
    uStack_168 = uStack_124;
    uStack_164 = uStack_120;
    iStack_110 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f348);
    if (iVar6 != 0) {
      iStack_110 = 0xffffffff;
      func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_110 = 0xffffffff;
      (*(code *)*puStack_118)(uStack_11c);
      uVar5 = __Unwind_SjLj_Unregister(auStack_114);
      return uVar5;
    }
  }
  iStack_110 = iVar12;
  func_0x00e899f0();
  iStack_110 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_110 = 0xffffffff;
  iVar12 = __Unwind_SjLj_Resume();
  return *(uint *)(iVar12 * 0x200000 + 0x18);
}



// UserStateUI_SkillUI_o* SWSkill__get_SkillUI (SWSkill_o* __this, const MethodInfo* method);
// RVA 0x233814

undefined4 SWSkill::get_SkillUI(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// UISprite_o* SWSkill__get_SkillSprite (SWSkill_o* __this, const MethodInfo* method);
// RVA 0x23381c

undefined4 SWSkill::get_SkillSprite(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// bool SWSkill__get_IsJustCoolDown (SWSkill_o* __this, const MethodInfo* method);
// RVA 0x23382c

undefined1 SWSkill::get_IsJustCoolDown(int param_1)

{
  return *(undefined1 *)(param_1 + 0x14);
}



// UnityEngine_GameObject_o* SWSkill__get_SkillButton (SWSkill_o* __this, const MethodInfo* method);
// RVA 0x233834

undefined4 SWSkill::get_SkillButton(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// int32_t SWSkill__GetSkillIconId (SWSkill_o* __this, int32_t skillId, const MethodInfo* method);
// RVA 0x233c58

undefined4 SWSkill::GetSkillIconId(undefined4 param_1,int param_2)

{
  if (param_2 - 1U < 9) {
    return *(undefined4 *)(&UNK_011996e0 + (param_2 - 1U) * 4);
  }
  return 0;
}



// UISprite_o* SWSkill__get_SkillShadow (SWSkill_o* __this, const MethodInfo* method);
// RVA 0x233c74

undefined4 SWSkill::get_SkillShadow(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



