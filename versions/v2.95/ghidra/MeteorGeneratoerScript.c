// MeteorGeneratoerScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MeteorGeneratoerScript___ctor (MeteorGeneratoerScript_o* __this, const MethodInfo* method);
// RVA 0x1bf5f4

void MeteorGeneratoerScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e248 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e248 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void MeteorGeneratoerScript__Start (MeteorGeneratoerScript_o* __this, const MethodInfo* method);
// RVA 0x1bf64c

void MeteorGeneratoerScript::Start(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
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
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141e24c == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x482);
    *(undefined4 *)PTR_DAT_0127eccc = uVar3;
    uVar3 = func_0x00e8f1d0(0x483);
    *(undefined4 *)PTR_DAT_0127ecd0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x484);
    *(undefined4 *)PTR_DAT_0127ecd4 = uVar3;
    cRam0141e24c = '\x01';
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    Timer::SetTimer(*(int *)(param_1 + 0x10),0x40a00000,0,0);
    iVar4 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar4 != 0) {
      uVar3 = UnityEngine.Transform::GetChild(iVar4,0,0);
      *(undefined4 *)(param_1 + 0x1c) = uVar3;
      iVar4 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar4 != 0) {
        uVar3 = UnityEngine.Transform::GetChild(iVar4,1,0);
        *(undefined4 *)(param_1 + 0x20) = uVar3;
        iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127eccc,0);
        if (iVar4 != 0) {
          uVar3 = UnityEngine.GameObject::get_transform(iVar4,0);
          *(undefined4 *)(param_1 + 0x24) = uVar3;
          iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127ecd0,0);
          if (iVar4 != 0) {
            uVar3 = UnityEngine.GameObject::get_transform(iVar4,0);
            *(undefined4 *)(param_1 + 0x28) = uVar3;
            piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ecd4,0);
            piVar7 = (int *)0x0;
            if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
              piVar7 = piVar5;
            }
            *(int **)(param_1 + 0x2c) = piVar7;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141e250 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d6);
    *(undefined4 *)PTR_DAT_0127eb38 = uVar3;
    cRam0141e250 = '\x01';
  }
  if (*(int *)(iVar4 + 0x10) == 0) goto LAB_001c39b4;
  iVar6 = Timer::Ready(*(int *)(iVar4 + 0x10),0);
  if (iVar6 != 0) {
    uVar3 = *(undefined4 *)(iVar4 + 0x2c);
    UnityEngine.Vector3::get_zero(&uStack_3c,0,0);
    UnityEngine.Quaternion::get_identity(&uStack_4c,0,0);
    piVar7 = (int *)UnityEngine.Object::Instantiate
                              (0,uVar3,uStack_3c,uStack_38,uStack_34,uStack_4c,uStack_48,uStack_44,
                               uStack_40,0);
    puVar2 = PTR_DAT_0127eb38;
    puVar1 = PTR_DAT_0127c750;
    if ((((piVar7 == (int *)0x0) || (*piVar7 != *(int *)PTR_DAT_0127c750)) || (piVar7 == (int *)0x0)
        ) || (iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (piVar7,*(undefined4 *)PTR_DAT_0127eb38), iVar6 == 0))
    goto LAB_001c39b4;
    *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar4 + 0x1c);
    *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar4 + 0x20);
    *(undefined4 *)(iVar6 + 0x18) = 0x43960000;
    uVar3 = *(undefined4 *)(iVar4 + 0x2c);
    UnityEngine.Vector3::get_zero(&uStack_58,0,0);
    UnityEngine.Quaternion::get_identity(&uStack_68,0,0);
    piVar7 = (int *)UnityEngine.Object::Instantiate
                              (0,uVar3,uStack_58,uStack_54,uStack_50,uStack_68,uStack_64,uStack_60,
                               uStack_5c,0);
    if (((piVar7 == (int *)0x0) || (*piVar7 != *(int *)puVar1)) || (piVar7 == (int *)0x0))
    goto LAB_001c39b4;
    iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piVar7,*(undefined4 *)puVar2);
    iVar6 = 0;
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar4 + 0x28);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar4 + 0x24);
      *(undefined4 *)(iVar8 + 0x18) = 0x43960000;
      iVar6 = *(int *)(iVar4 + 0x10);
    }
    if (iVar8 == 0 || iVar6 == 0) goto LAB_001c39b4;
    Timer::Do(iVar6,0);
    *(undefined1 *)(iVar4 + 0x18) = 1;
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar4 + 0x14) = uVar3;
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  uVar9 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x14)),2
                         ,0x20);
  if ((0.5 < (float)uVar9) && (*(char *)(iVar4 + 0x18) != '\0')) {
    uVar3 = *(undefined4 *)(iVar4 + 0x2c);
    UnityEngine.Vector3::get_zero(&uStack_74,0,0);
    UnityEngine.Quaternion::get_identity(&uStack_84,0,0);
    piVar7 = (int *)UnityEngine.Object::Instantiate
                              (0,uVar3,uStack_74,uStack_70,uStack_6c,uStack_84,uStack_80,uStack_7c,
                               uStack_78,0);
    if ((piVar7 == (int *)0x0) ||
       (((*piVar7 != *(int *)PTR_DAT_0127c750 || (piVar7 == (int *)0x0)) ||
        (iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (piVar7,*(undefined4 *)PTR_DAT_0127eb38), iVar6 == 0)))) {
LAB_001c39b4:
      uVar3 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(uVar3);
      return;
    }
    *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar4 + 0x20);
    *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar4 + 0x1c);
    *(undefined4 *)(iVar6 + 0x18) = 0x43960000;
    *(undefined1 *)(iVar4 + 0x18) = 0;
  }
  return;
}



// void MeteorGeneratoerScript__Update (MeteorGeneratoerScript_o* __this, const MethodInfo* method);
// RVA 0x1bf774

void MeteorGeneratoerScript::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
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
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e250 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d6);
    *(undefined4 *)PTR_DAT_0127eb38 = uVar3;
    cRam0141e250 = '\x01';
  }
  if (*(int *)(param_1 + 0x10) == 0) goto LAB_001c39b4;
  iVar4 = Timer::Ready(*(int *)(param_1 + 0x10),0);
  if (iVar4 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
    UnityEngine.Vector3::get_zero(&uStack_2c,0,0);
    UnityEngine.Quaternion::get_identity(&uStack_3c,0,0);
    piVar5 = (int *)UnityEngine.Object::Instantiate
                              (0,uVar3,uStack_2c,uStack_28,uStack_24,uStack_3c,uStack_38,uStack_34,
                               uStack_30,0);
    puVar2 = PTR_DAT_0127eb38;
    puVar1 = PTR_DAT_0127c750;
    if ((((piVar5 == (int *)0x0) || (*piVar5 != *(int *)PTR_DAT_0127c750)) || (piVar5 == (int *)0x0)
        ) || (iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (piVar5,*(undefined4 *)PTR_DAT_0127eb38), iVar4 == 0))
    goto LAB_001c39b4;
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(iVar4 + 0x18) = 0x43960000;
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
    UnityEngine.Vector3::get_zero(&uStack_48,0,0);
    UnityEngine.Quaternion::get_identity(&uStack_58,0,0);
    piVar5 = (int *)UnityEngine.Object::Instantiate
                              (0,uVar3,uStack_48,uStack_44,uStack_40,uStack_58,uStack_54,uStack_50,
                               uStack_4c,0);
    if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar1)) || (piVar5 == (int *)0x0))
    goto LAB_001c39b4;
    iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piVar5,*(undefined4 *)puVar2);
    iVar4 = 0;
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(iVar6 + 0x18) = 0x43960000;
      iVar4 = *(int *)(param_1 + 0x10);
    }
    if (iVar6 == 0 || iVar4 == 0) goto LAB_001c39b4;
    Timer::Do(iVar4,0);
    *(undefined1 *)(param_1 + 0x18) = 1;
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  uVar7 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x14))
                         ,2,0x20);
  if ((0.5 < (float)uVar7) && (*(char *)(param_1 + 0x18) != '\0')) {
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
    UnityEngine.Vector3::get_zero(&uStack_64,0,0);
    UnityEngine.Quaternion::get_identity(&uStack_74,0,0);
    piVar5 = (int *)UnityEngine.Object::Instantiate
                              (0,uVar3,uStack_64,uStack_60,uStack_5c,uStack_74,uStack_70,uStack_6c,
                               uStack_68,0);
    if ((piVar5 == (int *)0x0) ||
       (((*piVar5 != *(int *)PTR_DAT_0127c750 || (piVar5 == (int *)0x0)) ||
        (iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (piVar5,*(undefined4 *)PTR_DAT_0127eb38), iVar4 == 0)))) {
LAB_001c39b4:
      uVar3 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(uVar3);
      return;
    }
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(iVar4 + 0x18) = 0x43960000;
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  return;
}



