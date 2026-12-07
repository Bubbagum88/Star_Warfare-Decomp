// BoneInfoScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void BoneInfoScript___ctor (BoneInfoScript_o* __this, const MethodInfo* method);
// RVA 0x5f15c

void BoneInfoScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void BoneInfoScript__Start (BoneInfoScript_o* __this, const MethodInfo* method);
// RVA 0x5f164

void BoneInfoScript::Start(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141c3e0 == '\0') {
    uVar1 = func_0x00e8e864(0x8000010b);
    *(undefined4 *)PTR_DAT_0127ca84 = uVar1;
    cRam0141c3e0 = '\x01';
  }
  iVar2 = UnityEngine.Component::get_transform(param_1,0);
  uVar1 = UnityEngine.Object::get_name(param_1,0);
  if (((iVar2 != 0) && (iVar2 = UnityEngine.Transform::Find(iVar2,uVar1,0), iVar2 != 0)) &&
     (iVar2 = UnityEngine.Component::GetComponent<GUILayer>(iVar2,*(undefined4 *)PTR_DAT_0127ca84),
     iVar2 != 0)) {
    UnityEngine.SkinnedMeshRenderer::get_bones(iVar2,0);
    iVar4 = -1;
    while (iVar3 = UnityEngine.SkinnedMeshRenderer::get_bones(iVar2,0), iVar3 != 0) {
      iVar4 = iVar4 + 1;
      if (*(int *)(iVar3 + 0xc) <= iVar4) {
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void BoneInfoScript__Update (BoneInfoScript_o* __this, const MethodInfo* method);
// RVA 0x5f1f4

void BoneInfoScript::Update(void)

{
  return;
}



