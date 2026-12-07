// StateWinTime - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateWinTime___ctor (StateWinTime_o* __this, const MethodInfo* method);
// RVA 0x2366c4

void StateWinTime::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateWinTime__Awake (StateWinTime_o* __this, const MethodInfo* method);
// RVA 0x2366d0

undefined4 StateWinTime::Awake(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar7;
  int iVar8;
  int unaff_r6;
  int iVar9;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0), iVar3 != 0)) {
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*pcRam01423e94)(iVar3,0);
    return uVar6;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e9bc == '\0') {
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x508);
    *(undefined4 *)PTR_DAT_0127f1f8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar6;
    uVar6 = func_0x00e8f1d0(0x1d);
    cRam0141e9bc = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar6;
  }
  iVar4 = UserStateUI::GetInstance();
  puVar1 = PTR_DAT_0127c318;
  if (iVar4 != 0) {
    unaff_r6 = *(int *)(iVar4 + 0x74);
  }
  if (iVar4 != 0 && unaff_r6 != 0) {
    uVar7 = *(uint *)(unaff_r6 + 0xc);
    if ((int)uVar7 < 0) {
      if (*(int *)(iVar3 + 0x18) != 0) {
        UILabel::set_text(*(int *)(iVar3 + 0x18),*(undefined4 *)PTR_DAT_0127f1f8,0);
        if (*(int *)(iVar3 + 0x1c) != 0) {
          iVar4 = UnityEngine.Behaviour::get_enabled(*(int *)(iVar3 + 0x1c),0);
          if (iVar4 == 1) {
            if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_0023aa4c;
            UnityEngine.Behaviour::set_enabled(*(int *)(iVar3 + 0x1c),0,0);
            if (*(int *)(iVar3 + 0x18) == 0) goto LAB_0023aa50;
LAB_0023a908:
            func_0x00e97d5c(&uStack_30,0xb);
            (*(code *)*puStack_2c)(uStack_30);
          }
LAB_0023a918:
          iVar4 = *(int *)(unaff_r6 + 8);
          if (*(int *)(iVar3 + 0x20) != iVar4) {
            *(int *)(iVar3 + 0x20) = iVar4;
            iVar4 = *(int *)(iVar3 + 0x14);
            uVar6 = GetSpriteName();
            if ((iVar4 == 0) ||
               (UISprite::set_spriteName(iVar4,uVar6,0), *(int *)(iVar3 + 0x14) == 0))
            goto LAB_0023aa4c;
            func_0x00e97d5c(&uStack_30,0xb);
            (*(code *)*puStack_2c)(uStack_30);
            iVar4 = extraout_r1;
          }
          iVar9 = *(int *)(unaff_r6 + 0x14);
          if (*(int *)(iVar3 + 0x24) == iVar9) {
LAB_0023a9d4:
            if (*(char *)(unaff_r6 + 0x1c) == '\0') {
              return 0;
            }
            if ((*(int *)(iVar3 + 0x10) != 0) &&
               (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x10),0), iVar4 != 0)
               ) {
              iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
              if (iVar4 == 0) {
                if ((*(int *)(iVar3 + 0x10) != 0) &&
                   (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x10),0),
                   iVar4 != 0)) {
                  uVar6 = UnityEngine.GameObject::SetActive(iVar4,1,0);
                  iVar4 = *(int *)(iVar3 + 0x10);
                  uVar6 = GetFilledSpriteName(uVar6,*(undefined4 *)(iVar3 + 0x20));
                  if ((iVar4 != 0) &&
                     (UISprite::set_spriteName(iVar4,uVar6,0), *(int *)(iVar3 + 0x10) != 0)) {
                    func_0x00e97d5c(&uStack_30,0xb);
                    (*(code *)*puStack_2c)(uStack_30);
                    goto LAB_0023aa36;
                  }
                }
              }
              else {
LAB_0023aa36:
                if (*(int *)(iVar3 + 0x10) != 0) {
                  uVar6 = UISprite::set_fillAmount
                                    (*(int *)(iVar3 + 0x10),*(undefined4 *)(unaff_r6 + 0x18),0);
                  return uVar6;
                }
              }
            }
          }
          else {
            *(int *)(iVar3 + 0x24) = iVar9;
            iVar8 = *(int *)(iVar3 + 0x14);
            GetSpriteColor(&uStack_48,iVar4,iVar9,*(undefined4 *)(unaff_r6 + 8));
            if (iVar8 != 0) {
              UIWidget::set_color(iVar8,uStack_48,uStack_44,uStack_40);
              iVar4 = *(int *)(iVar3 + 0x18);
              GetSpriteColor(&uStack_58,extraout_r1_00,*(undefined4 *)(iVar3 + 0x24),
                             *(undefined4 *)(unaff_r6 + 8));
              if (iVar4 != 0) {
                UIWidget::set_color(iVar4,uStack_58,uStack_54,uStack_50);
                iVar4 = *(int *)(iVar3 + 0x10);
                GetSpriteColor(&uStack_68,extraout_r1_01,*(undefined4 *)(iVar3 + 0x24),
                               *(undefined4 *)(unaff_r6 + 8));
                if (iVar4 != 0) {
                  UIWidget::set_color(iVar4,uStack_68,uStack_64,uStack_60);
                  goto LAB_0023a9d4;
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar4 = (int)((longlong)(int)uVar7 * -0x77777777 + ((ulonglong)uVar7 << 0x20) >> 0x20);
      iVar9 = *(int *)(iVar3 + 0x18);
      iVar4 = (iVar4 >> 5) - (iVar4 >> 0x1f);
      iStack_34 = iVar4;
      uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_34);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar2 = PTR_DAT_0127f190;
      iVar4 = uVar7 + iVar4 * -0x3c;
      uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f190,uVar6,0);
      iStack_38 = iVar4;
      uVar5 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_38);
      uVar5 = System.String::Format(0,*(undefined4 *)puVar2,uVar5,0);
      uVar6 = System.String::Concat(0,uVar6,*(undefined4 *)PTR_DAT_0127c47c,uVar5);
      if (iVar9 != 0) {
        UILabel::set_text(iVar9,uVar6,0);
        if ((iVar4 < 0xb) && ((*(uint *)(unaff_r6 + 8) & 0xfffffffe) == 2)) {
          if (*(int *)(iVar3 + 0x1c) != 0) {
            iVar4 = UnityEngine.Behaviour::get_enabled(*(int *)(iVar3 + 0x1c),0);
            if (iVar4 == 0) {
              if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_0023aa4c;
              UnityEngine.Behaviour::set_enabled(*(int *)(iVar3 + 0x1c),1,0);
            }
            goto LAB_0023a918;
          }
        }
        else if (*(int *)(iVar3 + 0x1c) != 0) {
          iVar4 = UnityEngine.Behaviour::get_enabled(*(int *)(iVar3 + 0x1c),0);
          if (iVar4 != 1) goto LAB_0023a918;
          if ((*(int *)(iVar3 + 0x1c) != 0) &&
             (UnityEngine.Behaviour::set_enabled(*(int *)(iVar3 + 0x1c),0,0),
             *(int *)(iVar3 + 0x18) != 0)) goto LAB_0023a908;
        }
      }
    }
  }
LAB_0023aa4c:
  func_0x00e899f0();
LAB_0023aa50:
  iVar3 = func_0x00e899f0();
  return *(undefined4 *)(iVar3 + 0x74);
}



// void StateWinTime__Update (StateWinTime_o* __this, const MethodInfo* method);
// RVA 0x2366f4

undefined4 StateWinTime::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar6;
  int iVar7;
  int unaff_r6;
  int iVar8;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e9bc == '\0') {
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x508);
    *(undefined4 *)PTR_DAT_0127f1f8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1d);
    cRam0141e9bc = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar3;
  }
  iVar4 = UserStateUI::GetInstance();
  puVar1 = PTR_DAT_0127c318;
  if (iVar4 != 0) {
    unaff_r6 = *(int *)(iVar4 + 0x74);
  }
  if (iVar4 != 0 && unaff_r6 != 0) {
    uVar6 = *(uint *)(unaff_r6 + 0xc);
    if ((int)uVar6 < 0) {
      if (*(int *)(param_1 + 0x18) != 0) {
        UILabel::set_text(*(int *)(param_1 + 0x18),*(undefined4 *)PTR_DAT_0127f1f8,0);
        if (*(int *)(param_1 + 0x1c) != 0) {
          iVar4 = UnityEngine.Behaviour::get_enabled(*(int *)(param_1 + 0x1c),0);
          if (iVar4 == 1) {
            if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0023aa4c;
            UnityEngine.Behaviour::set_enabled(*(int *)(param_1 + 0x1c),0,0);
            if (*(int *)(param_1 + 0x18) == 0) goto LAB_0023aa50;
LAB_0023a908:
            func_0x00e97d5c(&uStack_28,0xb);
            (*(code *)*puStack_24)(uStack_28);
          }
LAB_0023a918:
          iVar4 = *(int *)(unaff_r6 + 8);
          if (*(int *)(param_1 + 0x20) != iVar4) {
            *(int *)(param_1 + 0x20) = iVar4;
            iVar4 = *(int *)(param_1 + 0x14);
            uVar3 = GetSpriteName();
            if ((iVar4 == 0) ||
               (UISprite::set_spriteName(iVar4,uVar3,0), *(int *)(param_1 + 0x14) == 0))
            goto LAB_0023aa4c;
            func_0x00e97d5c(&uStack_28,0xb);
            (*(code *)*puStack_24)(uStack_28);
            iVar4 = extraout_r1;
          }
          iVar8 = *(int *)(unaff_r6 + 0x14);
          if (*(int *)(param_1 + 0x24) == iVar8) {
LAB_0023a9d4:
            if (*(char *)(unaff_r6 + 0x1c) == '\0') {
              return 0;
            }
            if ((*(int *)(param_1 + 0x10) != 0) &&
               (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0),
               iVar4 != 0)) {
              iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
              if (iVar4 == 0) {
                if ((*(int *)(param_1 + 0x10) != 0) &&
                   (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0),
                   iVar4 != 0)) {
                  uVar3 = UnityEngine.GameObject::SetActive(iVar4,1,0);
                  iVar4 = *(int *)(param_1 + 0x10);
                  uVar3 = GetFilledSpriteName(uVar3,*(undefined4 *)(param_1 + 0x20));
                  if ((iVar4 != 0) &&
                     (UISprite::set_spriteName(iVar4,uVar3,0), *(int *)(param_1 + 0x10) != 0)) {
                    func_0x00e97d5c(&uStack_28,0xb);
                    (*(code *)*puStack_24)(uStack_28);
                    goto LAB_0023aa36;
                  }
                }
              }
              else {
LAB_0023aa36:
                if (*(int *)(param_1 + 0x10) != 0) {
                  uVar3 = UISprite::set_fillAmount
                                    (*(int *)(param_1 + 0x10),*(undefined4 *)(unaff_r6 + 0x18),0);
                  return uVar3;
                }
              }
            }
          }
          else {
            *(int *)(param_1 + 0x24) = iVar8;
            iVar7 = *(int *)(param_1 + 0x14);
            GetSpriteColor(&uStack_40,iVar4,iVar8,*(undefined4 *)(unaff_r6 + 8));
            if (iVar7 != 0) {
              UIWidget::set_color(iVar7,uStack_40,uStack_3c,uStack_38,uStack_34,0);
              iVar4 = *(int *)(param_1 + 0x18);
              GetSpriteColor(&uStack_50,extraout_r1_00,*(undefined4 *)(param_1 + 0x24),
                             *(undefined4 *)(unaff_r6 + 8));
              if (iVar4 != 0) {
                UIWidget::set_color(iVar4,uStack_50,uStack_4c,uStack_48,uStack_44,0);
                iVar4 = *(int *)(param_1 + 0x10);
                GetSpriteColor(&uStack_60,extraout_r1_01,*(undefined4 *)(param_1 + 0x24),
                               *(undefined4 *)(unaff_r6 + 8));
                if (iVar4 != 0) {
                  UIWidget::set_color(iVar4,uStack_60,uStack_5c,uStack_58,uStack_54,0);
                  goto LAB_0023a9d4;
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar4 = (int)((longlong)(int)uVar6 * -0x77777777 + ((ulonglong)uVar6 << 0x20) >> 0x20);
      iVar8 = *(int *)(param_1 + 0x18);
      iVar4 = (iVar4 >> 5) - (iVar4 >> 0x1f);
      iStack_2c = iVar4;
      uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar2 = PTR_DAT_0127f190;
      iVar4 = uVar6 + iVar4 * -0x3c;
      uVar3 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f190,uVar3,0);
      iStack_30 = iVar4;
      uVar5 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_30);
      uVar5 = System.String::Format(0,*(undefined4 *)puVar2,uVar5,0);
      uVar3 = System.String::Concat(0,uVar3,*(undefined4 *)PTR_DAT_0127c47c,uVar5,0);
      if (iVar8 != 0) {
        UILabel::set_text(iVar8,uVar3,0);
        if ((iVar4 < 0xb) && ((*(uint *)(unaff_r6 + 8) & 0xfffffffe) == 2)) {
          if (*(int *)(param_1 + 0x1c) != 0) {
            iVar4 = UnityEngine.Behaviour::get_enabled(*(int *)(param_1 + 0x1c),0);
            if (iVar4 == 0) {
              if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0023aa4c;
              UnityEngine.Behaviour::set_enabled(*(int *)(param_1 + 0x1c),1,0);
            }
            goto LAB_0023a918;
          }
        }
        else if (*(int *)(param_1 + 0x1c) != 0) {
          iVar4 = UnityEngine.Behaviour::get_enabled(*(int *)(param_1 + 0x1c),0);
          if (iVar4 != 1) goto LAB_0023a918;
          if ((*(int *)(param_1 + 0x1c) != 0) &&
             (UnityEngine.Behaviour::set_enabled(*(int *)(param_1 + 0x1c),0,0),
             *(int *)(param_1 + 0x18) != 0)) goto LAB_0023a908;
        }
      }
    }
  }
LAB_0023aa4c:
  func_0x00e899f0();
LAB_0023aa50:
  iVar4 = func_0x00e899f0();
  return *(undefined4 *)(iVar4 + 0x74);
}



// System_String_o* StateWinTime__GetSpriteName (StateWinTime_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x236a60

undefined4 StateWinTime::GetSpriteName(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (cRam0141e9c0 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x530);
    *(undefined4 *)PTR_DAT_0127f5f8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x531);
    *(undefined4 *)PTR_DAT_0127f5fc = uVar2;
    uVar2 = func_0x00e8f1d0(0x532);
    cRam0141e9c0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f600 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  if (param_2 - 1U < 3) {
    puVar3 = *(undefined4 **)(&UNK_01289394 + (param_2 - 1U) * 4);
  }
  else {
    iVar4 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    puVar3 = *(undefined4 **)(iVar4 + 0x50);
  }
  return *puVar3;
}



// UnityEngine_Color_o StateWinTime__GetSpriteColor (StateWinTime_o* __this, int32_t team, int32_t type, const MethodInfo* method);
// RVA 0x236b10

undefined8 *
StateWinTime::GetSpriteColor(undefined8 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  if (cRam0141e9c8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e9c8 = '\x01';
  }
  puVar1 = PTR_DAT_0127ccd8;
  if (param_4 == 3) {
    if (param_3 == -1) {
LAB_0023abd4:
      puVar4 = (undefined8 *)UnityEngine.Color::get_white(param_1,0,0);
      return puVar4;
    }
    iVar3 = *(int *)PTR_DAT_0127ccd8;
    if (param_3 == 0) {
      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x25c);
LAB_0023ac0e:
      if (iVar3 == 0) goto LAB_0023ac2e;
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar4 = (undefined8 *)(iVar3 + 0x10);
      goto LAB_0023ac20;
    }
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x25c);
  }
  else {
    if (param_3 == -1) goto LAB_0023abd4;
    iVar3 = *(int *)PTR_DAT_0127ccd8;
    if (param_3 == 0) {
      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 600);
      goto LAB_0023ac0e;
    }
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 600);
  }
  if (iVar3 == 0) {
LAB_0023ac2e:
    iVar3 = func_0x00e899f0();
    return (undefined8 *)(uint)*(byte *)(iVar3 + 0x1c);
  }
  if (*(uint *)(iVar3 + 0xc) < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar4 = (undefined8 *)(iVar3 + 0x20);
LAB_0023ac20:
  uVar5 = puVar4[1];
  *param_1 = *puVar4;
  param_1[1] = uVar5;
  return puVar4;
}



// System_String_o* StateWinTime__GetFilledSpriteName (StateWinTime_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x236c38

undefined4 StateWinTime::GetFilledSpriteName(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (cRam0141e9c4 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x51d);
    cRam0141e9c4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f24c = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  if (param_2 == 3) {
    puVar4 = (undefined4 *)PTR_DAT_0127f24c;
  }
  else {
    iVar3 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    puVar4 = *(undefined4 **)(iVar3 + 0x50);
  }
  return *puVar4;
}



