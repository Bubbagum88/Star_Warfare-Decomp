// AnimationTestScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AnimationTestScript___ctor (AnimationTestScript_o* __this, const MethodInfo* method);
// RVA 0x5b970

void AnimationTestScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void AnimationTestScript__Start (AnimationTestScript_o* __this, const MethodInfo* method);
// RVA 0x5b978

void AnimationTestScript::Start(void)

{
  return;
}



// void AnimationTestScript__Update (AnimationTestScript_o* __this, const MethodInfo* method);
// RVA 0x5b97c

void AnimationTestScript::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141c3b8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0xbe);
    cRam0141c3b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar2;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar3 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x10),0);
    puVar1 = PTR_DAT_0127c980;
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,uVar2,*(undefined4 *)PTR_DAT_0127cdb8,0);
    if (iVar3 != 0) {
      if (pcRam01423df8 == (code *)0x0) {
        pcRam01423df8 =
             (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                     ,uVar2,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423df8)(iVar3,uVar2,0x3e99999a,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



