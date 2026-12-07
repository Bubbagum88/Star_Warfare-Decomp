// SatanMachineBall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SatanMachineBall___ctor (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x130060

void SatanMachineBall::_ctor(int param_1)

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



// void SatanMachineBall__OnInit (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x130078

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void SatanMachineBall::OnInit(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  if (cRam0141d390 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x25c);
    *(undefined4 *)PTR_DAT_0127dd74 = uVar2;
    uVar2 = func_0x00e8f1d0(0x25d);
    *(undefined4 *)PTR_DAT_0127dd78 = uVar2;
    cRam0141d390 = '\x01';
  }
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd74,0);
  piVar4 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
    piVar4 = piVar3;
  }
  piVar4 = (int *)UnityEngine.Object::Instantiate(0,piVar4,0);
  puVar1 = PTR_DAT_0127c750;
  if (piVar4 == (int *)0x0) goto LAB_0013418e;
  if (*piVar4 != *(int *)PTR_DAT_0127c750) goto LAB_0013418e;
  *(int **)(param_1 + 0x28) = piVar4;
  if (piVar4 == (int *)0x0) goto LAB_00134192;
  UnityEngine.GameObject::SetActive(piVar4,0,0);
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd78,0);
  piVar4 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)puVar1)) {
    piVar4 = piVar3;
  }
  piVar4 = (int *)UnityEngine.Object::Instantiate(0,piVar4,0);
  if (piVar4 == (int *)0x0) goto LAB_00134196;
  if (*piVar4 != *(int *)puVar1) goto LAB_00134196;
  *(int **)(param_1 + 0x2c) = piVar4;
  if (piVar4 != (int *)0x0) {
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(piVar4,0);
    return;
  }
  do {
    func_0x00e899f0();
LAB_0013418e:
    *(undefined4 *)(param_1 + 0x28) = 0;
LAB_00134192:
    func_0x00e899f0();
LAB_00134196:
    *(undefined4 *)(param_1 + 0x2c) = 0;
  } while( true );
}



// void SatanMachineBall__OnExplode (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x13019c

undefined4 SatanMachineBall::OnExplode(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141d394 == '\0') {
    uVar1 = func_0x00e8e864(0x8000014e);
    *(undefined4 *)PTR_DAT_0127db6c = uVar1;
    uVar1 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar1;
    cRam0141d394 = '\x01';
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x28),1,0);
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0);
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar3 != 0) {
        UnityEngine.Transform::get_position(&uStack_28,iVar3,0);
        if (iVar2 != 0) {
          UnityEngine.Transform::set_position(iVar2,uStack_28,uStack_24,uStack_20);
          if (*(int *)(param_1 + 0x28) != 0) {
            iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0);
            UnityEngine.Quaternion::get_identity(&uStack_38,0,0);
            if (iVar2 != 0) {
              UnityEngine.Transform::set_rotation(iVar2,uStack_38,uStack_34,uStack_30);
              if (*(int *)(param_1 + 0x2c) != 0) {
                UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x2c),1,0);
                if (*(int *)(param_1 + 0x2c) != 0) {
                  iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x2c),0);
                  iVar3 = UnityEngine.Component::get_transform(param_1,0);
                  if (iVar3 != 0) {
                    UnityEngine.Transform::get_position(&uStack_44,iVar3,0);
                    if (iVar2 != 0) {
                      UnityEngine.Transform::set_position(iVar2,uStack_44,uStack_40,uStack_3c);
                      if (*(int *)(param_1 + 0x2c) != 0) {
                        iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x2c),0);
                        UnityEngine.Quaternion::get_identity(&uStack_54,0,0);
                        if (iVar2 != 0) {
                          UnityEngine.Transform::set_rotation(iVar2,uStack_54,uStack_50,uStack_4c);
                          if ((*(int *)(param_1 + 0x2c) != 0) &&
                             (iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (*(int *)(param_1 + 0x2c),
                                                 *(undefined4 *)PTR_DAT_0127db6c), iVar2 != 0)) {
                            *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
                            *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_1 + 0x10);
                            iVar2 = AudioManager::GetInstance(0,0);
                            iVar3 = UnityEngine.Component::get_transform(param_1,0);
                            if ((iVar3 != 0) &&
                               (UnityEngine.Transform::get_position(&uStack_60,iVar3,0), iVar2 != 0)
                               ) {
                              uVar1 = AudioManager::PlaySoundAt
                                                (iVar2,*(undefined4 *)PTR_DAT_0127d52c,uStack_60,
                                                 uStack_5c);
                              return uVar1;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar1 = func_0x00e899f0();
  if (cRam0141d398 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x25e);
    *(undefined4 *)PTR_DAT_0127dd7c = uVar4;
    uVar4 = func_0x00e8f1d0(0x25f);
    *(undefined4 *)PTR_DAT_0127dd80 = uVar4;
    cRam0141d398 = '\x01';
  }
  iVar2 = AudioManager::GetInstance(0,0);
  if (iVar2 != 0) {
    AudioManager::PlaySound(iVar2,*(undefined4 *)PTR_DAT_0127dd7c,0);
    piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd80,0);
    piVar6 = (int *)0x0;
    if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
      piVar6 = piVar5;
    }
    iVar2 = UnityEngine.Component::get_transform(uVar1,0);
    if (iVar2 != 0) {
      UnityEngine.Transform::get_position(&uStack_90,iVar2,0);
      UnityEngine.Quaternion::get_identity(&uStack_a0,0,0);
      uVar1 = UnityEngine.Object::Instantiate
                        (0,piVar6,uStack_90,uStack_8c,uStack_88,uStack_a0,uStack_9c,uStack_98,
                         uStack_94,0);
      return uVar1;
    }
  }
  func_0x00e899f0();
  return 0;
}



// void SatanMachineBall__OnTouchGround (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x130354

undefined4 SatanMachineBall::OnTouchGround(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141d398 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x25e);
    *(undefined4 *)PTR_DAT_0127dd7c = uVar1;
    uVar1 = func_0x00e8f1d0(0x25f);
    *(undefined4 *)PTR_DAT_0127dd80 = uVar1;
    cRam0141d398 = '\x01';
  }
  iVar2 = AudioManager::GetInstance(0,0);
  if (iVar2 != 0) {
    AudioManager::PlaySound(iVar2,*(undefined4 *)PTR_DAT_0127dd7c,0);
    piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd80,0);
    piVar4 = (int *)0x0;
    if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
      piVar4 = piVar3;
    }
    iVar2 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar2 != 0) {
      UnityEngine.Transform::get_position(&uStack_28,iVar2,0);
      UnityEngine.Quaternion::get_identity(&uStack_38,0,0);
      uVar1 = UnityEngine.Object::Instantiate
                        (0,piVar4,uStack_28,uStack_24,uStack_20,uStack_38,uStack_34,uStack_30,
                         uStack_2c,0);
      return uVar1;
    }
  }
  func_0x00e899f0();
  return 0;
}



// bool SatanMachineBall__IsToDestroy (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x13044c

undefined4 SatanMachineBall::IsToDestroy(void)

{
  return 0;
}



