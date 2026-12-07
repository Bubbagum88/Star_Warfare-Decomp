// StateCombo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateCombo___ctor (StateCombo_o* __this, const MethodInfo* method);
// RVA 0x22e0d0

void StateCombo::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateCombo__Start (StateCombo_o* __this, const MethodInfo* method);
// RVA 0x22e0dc

void StateCombo::Start(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_s3;
  undefined8 uVar8;
  int iStack_58;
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
  
  if (*(int *)(param_1 + 0x14) != 0) {
    UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x14),0,0);
    iVar3 = *(int *)(param_1 + 0x18);
    if (iVar3 != 0) {
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e94)(iVar3,0);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e918 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e864(0x800001fc);
    *(undefined4 *)PTR_DAT_0127ed94 = uVar4;
    uVar4 = func_0x00e8e864(0x800001fd);
    *(undefined4 *)PTR_DAT_0127eda4 = uVar4;
    uVar4 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4ed);
    cRam0141e918 = '\x01';
    *(undefined4 *)PTR_DAT_0127f190 = uVar4;
  }
  iVar5 = UserStateUI::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_00232428;
  iVar5 = UserStateUI::PopComboNum(iVar5,0);
  if (0 < iVar5) {
    if (*(int *)(iVar3 + 0x14) == 0) goto LAB_00232428;
    UnityEngine.GameObject::SetActive(*(int *)(iVar3 + 0x14),1,0);
    if (*(int *)(iVar3 + 0x18) == 0) goto LAB_00232428;
    UnityEngine.GameObject::SetActive(*(int *)(iVar3 + 0x18),1,0);
    puVar1 = PTR_DAT_0127c318;
    iVar7 = *(int *)(iVar3 + 0x10);
    iStack_30 = iVar5;
    uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_30);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar2 = PTR_DAT_0127f190;
    uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f190,uVar4,0);
    if (iVar7 == 0) goto LAB_00232428;
    UILabel::set_text(iVar7,uVar4,0);
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,*(undefined4 *)(iVar3 + 0x14),0);
    if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)PTR_DAT_0127c750)) || (piVar6 == (int *)0x0))
    goto LAB_00232428;
    iVar7 = UnityEngine.GameObject::get_transform(piVar6,0);
    uVar4 = UnityEngine.Component::get_transform(iVar3,0);
    if (iVar7 == 0) goto LAB_00232428;
    UnityEngine.Transform::set_parent(iVar7,uVar4,0);
    iVar7 = UnityEngine.GameObject::get_transform(piVar6,0);
    UnityEngine.Vector3::get_zero(&uStack_3c,0,0);
    if (iVar7 == 0) goto LAB_00232428;
    UnityEngine.Transform::set_localPosition(iVar7,uStack_3c,uStack_38,uStack_34);
    iVar7 = UnityEngine.GameObject::get_transform(piVar6,0);
    UnityEngine.Vector3::get_zero(&uStack_48,0,0);
    if (iVar7 == 0) goto LAB_00232428;
    UnityEngine.Transform::set_localEulerAngles(iVar7,uStack_48,uStack_44,uStack_40);
    iVar7 = UnityEngine.GameObject::get_transform(piVar6,0);
    UnityEngine.Vector3::get_one(&uStack_54,0,0);
    if (iVar7 == 0) goto LAB_00232428;
    UnityEngine.Transform::set_localScale(iVar7,uStack_54,uStack_50,uStack_4c);
    iVar7 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                      (piVar6,*(undefined4 *)PTR_DAT_0127ed94);
    iStack_58 = iVar5;
    uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_58);
    uVar4 = System.String::Format(0,*(undefined4 *)puVar2,uVar4,0);
    if (iVar7 == 0) goto LAB_00232428;
    UILabel::set_text(iVar7,uVar4,0);
    iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (piVar6,*(undefined4 *)PTR_DAT_0127eda4);
    if (iVar5 == 0) goto LAB_00232428;
    UITweenX::PlayForward(iVar5,0);
    iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (piVar6,*(undefined4 *)PTR_DAT_0127db68);
    if (iVar5 == 0) goto LAB_00232428;
    UnityEngine.Behaviour::set_enabled(iVar5,1,0);
    uVar4 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x20) = uVar4;
  }
  if (*(int *)(iVar3 + 0x14) == 0) {
LAB_00232428:
    uVar4 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar4);
    return;
  }
  iVar5 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar3 + 0x14),0);
  if (iVar5 == 1) {
    uVar4 = UnityEngine.Time::get_time(0,0);
    uVar8 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x20))
                           ,2,0x20);
    if (*(float *)(iVar3 + 0x1c) < (float)uVar8) {
      if (*(int *)(iVar3 + 0x14) != 0) {
        UnityEngine.GameObject::SetActive(*(int *)(iVar3 + 0x14),0,0);
        if (*(int *)(iVar3 + 0x18) != 0) {
          UnityEngine.GameObject::SetActive(*(int *)(iVar3 + 0x18),0,0);
          return;
        }
      }
      goto LAB_00232428;
    }
  }
  return;
}



// void StateCombo__Update (StateCombo_o* __this, const MethodInfo* method);
// RVA 0x22e104

void StateCombo::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_s3;
  undefined8 uVar7;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141e918 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800001fc);
    *(undefined4 *)PTR_DAT_0127ed94 = uVar3;
    uVar3 = func_0x00e8e864(0x800001fd);
    *(undefined4 *)PTR_DAT_0127eda4 = uVar3;
    uVar3 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4ed);
    cRam0141e918 = '\x01';
    *(undefined4 *)PTR_DAT_0127f190 = uVar3;
  }
  iVar4 = UserStateUI::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_00232428;
  iVar4 = UserStateUI::PopComboNum(iVar4,0);
  if (0 < iVar4) {
    if (*(int *)(param_1 + 0x14) == 0) goto LAB_00232428;
    UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x14),1,0);
    if (*(int *)(param_1 + 0x18) == 0) goto LAB_00232428;
    UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x18),1,0);
    puVar1 = PTR_DAT_0127c318;
    iVar6 = *(int *)(param_1 + 0x10);
    iStack_24 = iVar4;
    uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_24);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar2 = PTR_DAT_0127f190;
    uVar3 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f190,uVar3,0);
    if (iVar6 == 0) goto LAB_00232428;
    UILabel::set_text(iVar6,uVar3,0);
    piVar5 = (int *)UnityEngine.Object::Instantiate(0,*(undefined4 *)(param_1 + 0x14),0);
    if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)PTR_DAT_0127c750)) || (piVar5 == (int *)0x0))
    goto LAB_00232428;
    iVar6 = UnityEngine.GameObject::get_transform(piVar5,0);
    uVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar6 == 0) goto LAB_00232428;
    UnityEngine.Transform::set_parent(iVar6,uVar3,0);
    iVar6 = UnityEngine.GameObject::get_transform(piVar5,0);
    UnityEngine.Vector3::get_zero(&uStack_30,0,0);
    if (iVar6 == 0) goto LAB_00232428;
    UnityEngine.Transform::set_localPosition(iVar6,uStack_30,uStack_2c,uStack_28,0);
    iVar6 = UnityEngine.GameObject::get_transform(piVar5,0);
    UnityEngine.Vector3::get_zero(&uStack_3c,0,0);
    if (iVar6 == 0) goto LAB_00232428;
    UnityEngine.Transform::set_localEulerAngles(iVar6,uStack_3c,uStack_38,uStack_34,0);
    iVar6 = UnityEngine.GameObject::get_transform(piVar5,0);
    UnityEngine.Vector3::get_one(&uStack_48,0,0);
    if (iVar6 == 0) goto LAB_00232428;
    UnityEngine.Transform::set_localScale(iVar6,uStack_48,uStack_44,uStack_40,0);
    iVar6 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                      (piVar5,*(undefined4 *)PTR_DAT_0127ed94);
    iStack_4c = iVar4;
    uVar3 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_4c);
    uVar3 = System.String::Format(0,*(undefined4 *)puVar2,uVar3,0);
    if (iVar6 == 0) goto LAB_00232428;
    UILabel::set_text(iVar6,uVar3,0);
    iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (piVar5,*(undefined4 *)PTR_DAT_0127eda4);
    if (iVar4 == 0) goto LAB_00232428;
    UITweenX::PlayForward(iVar4,0);
    iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (piVar5,*(undefined4 *)PTR_DAT_0127db68);
    if (iVar4 == 0) goto LAB_00232428;
    UnityEngine.Behaviour::set_enabled(iVar4,1,0);
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x20) = uVar3;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
LAB_00232428:
    uVar3 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar3);
    return;
  }
  iVar4 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x14),0);
  if (iVar4 == 1) {
    uVar3 = UnityEngine.Time::get_time(0,0);
    uVar7 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                           CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x20)),2,0x20);
    if (*(float *)(param_1 + 0x1c) < (float)uVar7) {
      if (*(int *)(param_1 + 0x14) != 0) {
        UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x14),0,0);
        if (*(int *)(param_1 + 0x18) != 0) {
          UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x18),0,0);
          return;
        }
      }
      goto LAB_00232428;
    }
  }
  return;
}



