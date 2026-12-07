// StateWaveProcess - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateWaveProcess___ctor (StateWaveProcess_o* __this, const MethodInfo* method);
// RVA 0x23471c

void StateWaveProcess::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateWaveProcess__Update (StateWaveProcess_o* __this, const MethodInfo* method);
// RVA 0x234724

undefined4 StateWaveProcess::Update(int param_1)

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  undefined4 extraout_s1;
  undefined4 uVar3;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar4;
  undefined8 unaff_d11;
  undefined8 uVar5;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [8];
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 auStack_64 [3];
  undefined4 auStack_58 [3];
  undefined4 auStack_4c [3];
  
  iVar1 = UserStateUI::GetInstance();
  iVar2 = extraout_r2;
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x10);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    uVar3 = *(undefined4 *)(iVar1 + 0x18);
    UISprite::set_fillAmount(iVar2,uVar3,0);
    if ((*(int *)(param_1 + 0x14) != 0) &&
       (iVar2 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x14),0), iVar2 != 0)) {
      UnityEngine.Transform::get_localPosition(auStack_4c,iVar2,0);
      if (*(int *)(param_1 + 0x14) != 0) {
        iVar2 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x14),0);
        if (iVar2 != 0) {
          UnityEngine.Transform::get_localScale(auStack_58,iVar2,0);
          uVar4 = FloatVectorMult(CONCAT44(extraout_s1,auStack_58[0]),0xbf000000bf000000,2,0x20);
          if (*(int *)(param_1 + 0x18) != 0) {
            iVar2 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x18),0);
            if ((*(int *)(param_1 + 0x14) != 0) &&
               (iVar1 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x14),0), iVar1 != 0
               )) {
              UnityEngine.Transform::get_localScale(auStack_64,iVar1,0);
              if (*(int *)(param_1 + 0x18) != 0) {
                iVar1 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x18),0);
                if (iVar1 != 0) {
                  UnityEngine.Transform::get_localPosition(auStack_70,iVar1,0);
                  if ((*(int *)(param_1 + 0x18) != 0) &&
                     (iVar1 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x18),0),
                     iVar1 != 0)) {
                    uVar4 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_4c[0]
                                                   ),uVar4,2);
                    UnityEngine.Transform::get_localPosition(auStack_7c,iVar1,0);
                    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                            CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                                     auStack_64[0]),2,0x20);
                    uStack_84 = 0;
                    uStack_88 = 0;
                    uVar4 = FloatVectorAdd(uVar4,uVar5,2);
                    uStack_80 = 0;
                    UnityEngine.Vector3::_ctor(&uStack_88,(int)uVar4,uStack_6c,uStack_74,0);
                    if (iVar2 != 0) {
                      uVar3 = UnityEngine.Transform::set_localPosition
                                        (iVar2,uStack_88,uStack_84,uStack_80,0);
                      return uVar3;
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
  iVar2 = func_0x00e899f0();
  return *(undefined4 *)(iVar2 + 0x18);
}



