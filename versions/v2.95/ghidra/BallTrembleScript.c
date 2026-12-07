// BallTrembleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void BallTrembleScript___ctor (BallTrembleScript_o* __this, const MethodInfo* method);
// RVA 0xae418

void BallTrembleScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0x447a0000;
  *(undefined4 *)(param_1 + 0x14) = 0x457a0000;
  *(undefined4 *)(param_1 + 0x18) = 0x3dcccccd;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void BallTrembleScript__Start (BallTrembleScript_o* __this, const MethodInfo* method);
// RVA 0xae43c

void BallTrembleScript::Start(int param_1)

{
  *(undefined1 *)(param_1 + 0x1c) = 1;
  return;
}



// void BallTrembleScript__Update (BallTrembleScript_o* __this, const MethodInfo* method);
// RVA 0xae444

void BallTrembleScript::Update(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 auStack_a8 [3];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float afStack_6c [3];
  undefined4 auStack_60 [3];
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
  float afStack_24 [3];
  
  cVar1 = *(char *)(param_1 + 0x1c);
  iVar2 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar2 == 0) {
LAB_000b25b6:
    uVar3 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar3);
    return;
  }
  if (cVar1 == '\0') {
    UnityEngine.Transform::get_localScale(afStack_6c,iVar2,0);
    if (afStack_6c[0] <= *(float *)(param_1 + 0x10)) {
      *(undefined1 *)(param_1 + 0x1c) = 1;
      return;
    }
    iVar2 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar2 == 0) goto LAB_000b25b6;
    UnityEngine.Transform::get_localScale(&uStack_78,iVar2,0);
    UnityEngine.Vector3::get_one(&uStack_84,0,0);
    uVar3 = UnityEngine.Time::get_deltaTime(0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_90,0,uStack_84,uStack_80,uStack_7c,uVar3,0);
    UnityEngine.Vector3::op_Multiply
              (*(undefined4 *)(param_1 + 0x18),&uStack_9c,0,uStack_90,uStack_8c,uStack_88,
               *(undefined4 *)(param_1 + 0x18),0);
    UnityEngine.Vector3::op_Subtraction
              (auStack_a8,0,uStack_78,uStack_74,uStack_70,uStack_9c,uStack_98,uStack_94,0);
    puVar4 = auStack_a8;
  }
  else {
    UnityEngine.Transform::get_localScale(afStack_24,iVar2,0);
    if (*(float *)(param_1 + 0x14) <= afStack_24[0]) {
      *(undefined1 *)(param_1 + 0x1c) = 0;
      return;
    }
    iVar2 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar2 == 0) goto LAB_000b25b6;
    UnityEngine.Transform::get_localScale(&uStack_30,iVar2,0);
    UnityEngine.Vector3::get_one(&uStack_3c,0,0);
    uVar3 = UnityEngine.Time::get_deltaTime(0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_48,0,uStack_3c,uStack_38,uStack_34,uVar3,0);
    UnityEngine.Vector3::op_Multiply
              (*(undefined4 *)(param_1 + 0x18),&uStack_54,0,uStack_48,uStack_44,uStack_40,
               *(undefined4 *)(param_1 + 0x18),0);
    UnityEngine.Vector3::op_Addition
              (auStack_60,0,uStack_30,uStack_2c,uStack_28,uStack_54,uStack_50,uStack_4c,0);
    puVar4 = auStack_60;
  }
  UnityEngine.Transform::set_localScale(iVar2,*puVar4,puVar4[1],puVar4[2],0);
  return;
}



