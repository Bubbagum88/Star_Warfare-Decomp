// ButtonUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ButtonUI___ctor (ButtonUI_o* __this, const MethodInfo* method);
// RVA 0x2375f8

void ButtonUI::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void ButtonUI__Start (ButtonUI_o* __this, const MethodInfo* method);
// RVA 0x237600

undefined4 ButtonUI::Start(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  int *extraout_r2_01;
  undefined4 uVar9;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar11;
  undefined4 auStack_150 [3];
  int iStack_144;
  int *piStack_140;
  int iStack_13c;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  int iStack_130;
  int *piStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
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
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  int iStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  undefined1 **ppuStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  uVar7 = UnityEngine.Component::get_gameObject(param_1,0);
  if (cRam0141e9e0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x413);
    *(undefined4 *)PTR_DAT_0127f5c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar4;
    cRam0141e9e0 = '\x01';
  }
  iVar5 = UIEventListener::Get(0,uVar7,0);
  if (iVar5 != 0) {
    uVar9 = *(undefined4 *)(iVar5 + 0x18);
    func_0x00e97d5c(auStack_28,4,param_1);
    uVar7 = uStack_24;
    puVar1 = PTR_DAT_0127f5c8;
    uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f5c8);
    UIEventListener.VoidDelegate::_ctor(uVar4,param_1,uVar7,0);
    uVar7 = System.Delegate::Combine(0,uVar9,uVar4,0);
    uVar7 = func_0x0023b7ac(uVar7,*(undefined4 *)puVar1);
    *(undefined4 *)(iVar5 + 0x18) = uVar7;
    uVar9 = *(undefined4 *)(iVar5 + 0x1c);
    func_0x00e97d5c(auStack_28,5,param_1);
    uVar7 = uStack_24;
    uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
    UIEventListener.VoidDelegate::_ctor(uVar4,param_1,uVar7,0);
    uVar7 = System.Delegate::Combine(0,uVar9,uVar4,0);
    uVar7 = func_0x0023b7ac(uVar7,*(undefined4 *)puVar1);
    *(undefined4 *)(iVar5 + 0x1c) = uVar7;
    uVar9 = *(undefined4 *)(iVar5 + 0x20);
    func_0x00e97d5c(auStack_28,6,param_1);
    uVar7 = uStack_24;
    puVar1 = PTR_DAT_0127c620;
    uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
    UIEventListener.BoolDelegate::_ctor(uVar4,param_1,uVar7,0);
    uVar7 = System.Delegate::Combine(0,uVar9,uVar4,0);
    uVar7 = func_0x0023b7ac(uVar7,*(undefined4 *)puVar1);
    *(undefined4 *)(iVar5 + 0x20) = uVar7;
    uStack_2c = *(undefined4 *)(iVar5 + 0x30);
    func_0x00e97d5c(auStack_28,7,param_1);
    uVar7 = uStack_24;
    puVar2 = PTR_DAT_0127c89c;
    uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
    UIEventListener.VectorDelegate::_ctor(uVar4,param_1,uVar7,0);
    uVar7 = System.Delegate::Combine(0,uStack_2c,uVar4,0);
    uVar7 = func_0x0023b7ac(uVar7,*(undefined4 *)puVar2);
    *(undefined4 *)(iVar5 + 0x30) = uVar7;
    uVar4 = *(undefined4 *)(iVar5 + 0x24);
    func_0x00e97d5c(auStack_28,8,param_1);
    uVar7 = func_0x00e919f4(*(undefined4 *)puVar1);
    UIEventListener.BoolDelegate::_ctor(uVar7,param_1,uStack_24,0);
    uVar7 = System.Delegate::Combine(0,uVar4,uVar7,0);
    uVar7 = func_0x0023b7ac(uVar7,*(undefined4 *)puVar1);
    *(undefined4 *)(iVar5 + 0x24) = uVar7;
    return uVar7;
  }
  iVar5 = func_0x00e899f0();
  cVar3 = cRam0141e970;
  uStack_30 = 0x23726b;
  ppuStack_a4 = &puStack_34;
  puStack_9c = (undefined1 *)auStack_150;
  iStack_a8 = iRam0023780c + 0x2372a6;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00237810 | 1) + 0x2372c0;
  puStack_34 = auStack_28 + 0x20;
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar3 == '\0') {
    iStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    iStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x409);
    *(undefined4 *)PTR_DAT_0127f348 = uVar7;
    iStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    iStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000020a);
    *(undefined4 *)PTR_DAT_0127f3d4 = uVar7;
    iStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000020b);
    *(undefined4 *)PTR_DAT_0127f2f8 = uVar7;
    iStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x800001fd);
    *(undefined4 *)PTR_DAT_0127eda4 = uVar7;
    iStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar7;
    iStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000020c);
    *(undefined4 *)PTR_DAT_0127f2a8 = uVar7;
    cRam0141e970 = '\x01';
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  iStack_130 = iVar5;
  if (*(int *)(iVar5 + 0x1c) == 0) {
    iStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ec,*(int *)(iVar5 + 0x1c),*(undefined4 *)PTR_DAT_0127f3d4);
    uStack_dc = uStack_ec;
    uStack_d8 = uStack_e8;
    uStack_d4 = uStack_e4;
    uStack_d0 = uStack_e0;
    puStack_124 = (undefined4 *)PTR_DAT_0127f2a8;
    puStack_128 = (undefined4 *)PTR_DAT_0127f2f8;
    piStack_12c = (int *)PTR_DAT_0127c750;
    puStack_134 = (undefined4 *)PTR_DAT_0127eda4;
    puStack_138 = (undefined4 *)PTR_DAT_0127db68;
    while( true ) {
      iStack_c0 = 0x2b;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*puStack_124);
      if (iVar5 != 1) break;
      iStack_c0 = 0x2c;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_dc,*puStack_128);
      uVar7 = extraout_s1;
      if (iVar5 == 0) {
        iStack_c0 = 1;
        func_0x00e899f0();
        iVar5 = extraout_r2;
        uVar7 = extraout_s1_00;
      }
      iVar8 = *(int *)(iVar5 + 0x18);
      if (iVar8 == 0) {
        iStack_c0 = 2;
        func_0x00e899f0();
        iVar8 = extraout_r1;
        iVar5 = extraout_r2_00;
        uVar7 = extraout_s1_01;
      }
      if (*(char *)(iVar8 + 0xc) == '\0') {
        if (*(char *)(iVar8 + 0x14) == '\0') {
          if ((*(char *)(iVar5 + 0x14) == '\0') && (*(char *)(iVar8 + 0x1c) != '\0')) {
            *(undefined1 *)(iVar5 + 0x14) = 1;
            iStack_c0 = 7;
            iStack_13c = iVar5;
            piVar6 = (int *)UnityEngine.Object::Instantiate(0,*(undefined4 *)(iVar5 + 0x10),0);
            if ((piVar6 == (int *)0x0) || ((*piVar6 != *piStack_12c || (piVar6 == (int *)0x0)))) {
              iStack_c0 = 8;
              func_0x00e899f0();
              piVar6 = extraout_r2_01;
            }
            iStack_c0 = 9;
            piStack_140 = piVar6;
            iStack_144 = UnityEngine.GameObject::get_transform(piVar6,0);
            iVar5 = *(int *)(iStack_130 + 0x18);
            if (iVar5 == 0) {
              iStack_c0 = 10;
              iVar5 = func_0x00e899f0();
            }
            iStack_c0 = 0xb;
            iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
            if (iVar5 == 0) {
              iStack_c0 = 0xc;
              iVar5 = func_0x00e899f0();
            }
            iStack_c0 = 0xd;
            uVar7 = UnityEngine.GameObject::get_transform(iVar5,0);
            uVar11 = CONCAT44(uVar7,iStack_144);
            if (iStack_144 == 0) {
              iStack_c0 = 0xe;
              uVar11 = func_0x00e899f0(0xe,uVar7);
            }
            iStack_c0 = 0xf;
            UnityEngine.Transform::set_parent((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0);
            iStack_c0 = 0x10;
            iStack_144 = UnityEngine.GameObject::get_transform(piStack_140,0);
            iVar5 = *(int *)(iStack_13c + 0x10);
            if (iVar5 == 0) {
              iStack_c0 = 0x11;
              iVar5 = func_0x00e899f0();
            }
            iStack_c0 = 0x12;
            iVar5 = UnityEngine.GameObject::get_transform(iVar5,0);
            if (iVar5 == 0) {
              iStack_c0 = 0x13;
              func_0x00e899f0();
              iVar5 = extraout_r1_00;
            }
            iStack_c0 = 0x14;
            UnityEngine.Transform::get_localPosition(&uStack_f8,iVar5,0);
            iVar5 = iStack_144;
            if (iStack_144 == 0) {
              iStack_c0 = 0x15;
              iVar5 = func_0x00e899f0();
            }
            iStack_c0 = 0x16;
            auStack_150[0] = 0;
            UnityEngine.Transform::set_localPosition(iVar5,uStack_f8,uStack_f4,uStack_f0);
            iStack_c0 = 0x17;
            iStack_144 = UnityEngine.GameObject::get_transform(piStack_140,0);
            iVar5 = *(int *)(iStack_13c + 0x10);
            if (iVar5 == 0) {
              iStack_c0 = 0x18;
              iVar5 = func_0x00e899f0();
            }
            iStack_c0 = 0x19;
            iVar5 = UnityEngine.GameObject::get_transform(iVar5,0);
            if (iVar5 == 0) {
              iStack_c0 = 0x1a;
              func_0x00e899f0();
              iVar5 = extraout_r1_01;
            }
            iStack_c0 = 0x1b;
            UnityEngine.Transform::get_localEulerAngles(&uStack_104,iVar5,0);
            iVar5 = iStack_144;
            if (iStack_144 == 0) {
              iStack_c0 = 0x1c;
              iVar5 = func_0x00e899f0();
            }
            iStack_c0 = 0x1d;
            auStack_150[0] = 0;
            UnityEngine.Transform::set_localEulerAngles(iVar5,uStack_104,uStack_100,uStack_fc);
            iStack_c0 = 0x1e;
            iStack_144 = UnityEngine.GameObject::get_transform(piStack_140,0);
            iVar5 = *(int *)(iStack_13c + 0x10);
            if (iVar5 == 0) {
              iStack_c0 = 0x1f;
              iVar5 = func_0x00e899f0();
            }
            iStack_c0 = 0x20;
            iVar5 = UnityEngine.GameObject::get_transform(iVar5,0);
            if (iVar5 == 0) {
              iStack_c0 = 0x21;
              func_0x00e899f0();
              iVar5 = extraout_r1_02;
            }
            iStack_c0 = 0x22;
            UnityEngine.Transform::get_localScale(&uStack_110,iVar5,0);
            iVar5 = iStack_144;
            if (iStack_144 == 0) {
              iStack_c0 = 0x23;
              iVar5 = func_0x00e899f0();
            }
            iStack_c0 = 0x24;
            auStack_150[0] = 0;
            UnityEngine.Transform::set_localScale(iVar5,uStack_110,uStack_10c,uStack_108);
            iStack_c0 = 0x25;
            iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piStack_140,*puStack_134);
            if (iVar5 == 0) {
              iStack_c0 = 0x26;
              iVar5 = func_0x00e899f0();
            }
            *(undefined4 *)(iVar5 + 0x18) = 1;
            iStack_c0 = 0x27;
            UITweenX::Play(iVar5,0);
            iStack_c0 = 0x28;
            iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piStack_140,*puStack_138);
            if (iVar5 == 0) {
              iStack_c0 = 0x29;
              iVar5 = func_0x00e899f0();
            }
            iStack_c0 = 0x2a;
            UnityEngine.Behaviour::set_enabled(iVar5,1,0);
          }
        }
        else {
          *(undefined1 *)(iVar5 + 0x14) = 0;
          uVar11 = CONCAT44(iVar8,*(int *)(iVar5 + 0xc));
          if (*(int *)(iVar5 + 0xc) == 0) {
            iStack_c0 = 5;
            uVar11 = func_0x00e899f0();
          }
          iStack_c0 = 6;
          UISprite::set_fillAmount
                    ((int)uVar11,*(undefined4 *)((int)((ulonglong)uVar11 >> 0x20) + 0x18),0);
        }
      }
      else {
        uVar11 = CONCAT44(iVar8,*(int *)(iVar5 + 0xc));
        if (*(int *)(iVar5 + 0xc) == 0) {
          iStack_c0 = 3;
          uVar11 = func_0x00e899f0();
          uVar7 = extraout_s1_02;
        }
        iStack_c0 = 4;
        uVar10 = FloatVectorSub(0x3f8000003f800000,
                                CONCAT44(uVar7,*(undefined4 *)
                                                ((int)((ulonglong)uVar11 >> 0x20) + 0x10)),2,0x20);
        UISprite::set_fillAmount((int)uVar11,(int)uVar10,0);
      }
    }
    unaff_r8 = 0;
    iVar5 = -1;
    uStack_120 = uStack_dc;
    uStack_11c = uStack_d8;
    uStack_118 = uStack_d4;
    uStack_114 = uStack_d0;
    iStack_c0 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f348);
    if (iVar8 != 0) {
      iStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      uVar7 = __Unwind_SjLj_Unregister(auStack_c4);
      return uVar7;
    }
  }
  iStack_c0 = iVar5;
  func_0x00e899f0();
  iStack_c0 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_c0 = 0xffffffff;
  iVar5 = __Unwind_SjLj_Resume();
  return *(undefined4 *)(iVar5 * 0x200000 + 0x18);
}



// void ButtonUI__OnClickThumb (ButtonUI_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x237618

void ButtonUI::OnClickThumb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  undefined4 unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e9d8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127edb0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar1;
    cRam0141e9d8 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  System.Object::_ctor(iVar2,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  uVar3 = CONCAT44(iVar2,*(int *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar3 = func_0x00e899f0();
  }
  if (*(int *)((int)uVar3 + 0x28) == 0) {
    uVar1 = func_0x00e899f0();
    uStack_18 = 0x23bad7;
    iStack_1c = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_24,9,uVar1);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  func_0x00e97d5c((int)register0x00000054 + -0x14,0x16);
  (*(code *)*unaff_r4)(unaff_r8,(int)((ulonglong)uVar3 >> 0x20));
  return;
}



