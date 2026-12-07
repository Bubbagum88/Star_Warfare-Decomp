// SetRenderQueue - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SetRenderQueue___ctor (SetRenderQueue_o* __this, const MethodInfo* method);
// RVA 0x194ef8

void SetRenderQueue::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void SetRenderQueue__Start (SetRenderQueue_o* __this, const MethodInfo* method);
// RVA 0x194f00

void SetRenderQueue::Start(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141dc74 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e780;
  }
  else {
    uVar1 = func_0x00e8e864(0x800001b4);
    *(undefined4 *)PTR_DAT_0127e780 = uVar1;
    cRam0141dc74 = '\x01';
  }
  uVar1 = UnityEngine.Component::GetComponentsInChildren<Renderer>(param_1,uVar1);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}



// void SetRenderQueue__Update (SetRenderQueue_o* __this, const MethodInfo* method);
// RVA 0x194f50

void SetRenderQueue::Update(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((iVar1 != 0) && (uVar2 = *(uint *)(iVar1 + 0xc), 0 < (int)uVar2)) {
    for (uVar6 = 0; (int)uVar6 < (int)uVar2; uVar6 = uVar6 + 1) {
      if (uVar2 <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar1 + 0x10 + uVar6 * 4);
      iVar3 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
      if (iVar3 == 1) {
        if (iVar5 == 0) {
LAB_00199012:
          func_0x00e899f0();
          return;
        }
        iVar3 = UnityEngine.Renderer::get_sharedMaterials(iVar5,0);
        if (iVar3 != 0) {
          iVar3 = UnityEngine.Renderer::get_sharedMaterials(iVar5,0);
          if (iVar3 == 0) goto LAB_00199012;
          if (0 < *(int *)(iVar3 + 0xc)) {
            iVar3 = UnityEngine.Renderer::get_sharedMaterials(iVar5,0);
            if (iVar3 == 0) goto LAB_00199012;
            for (uVar2 = 0; (int)uVar2 < (int)*(uint *)(iVar3 + 0xc); uVar2 = uVar2 + 1) {
              if (*(uint *)(iVar3 + 0xc) <= uVar2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar5 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
              if ((iVar5 == 0) || (iVar4 = UnityEngine.Material::get_shader(iVar5,0), iVar4 == 0))
              goto LAB_00199012;
              iVar4 = UnityEngine.Shader::get_renderQueue(iVar4,0);
              UnityEngine.Material::set_renderQueue(iVar5,*(int *)(param_1 + 0x10) + iVar4,0);
            }
          }
        }
      }
      uVar2 = *(uint *)(iVar1 + 0xc);
    }
  }
  return;
}



