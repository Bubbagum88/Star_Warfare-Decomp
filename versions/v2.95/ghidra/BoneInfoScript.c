// BoneInfoScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void BoneInfoScript___ctor (BoneInfoScript_o* __this, const MethodInfo* method);
// RVA 0x5f15c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BoneInfoScript::_ctor(BoneInfoScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void BoneInfoScript__Start (BoneInfoScript_o* __this, const MethodInfo* method);
// RVA 0x5f164

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BoneInfoScript::Start(BoneInfoScript *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *pUVar2;
  System_String *name;
  UnityEngine_GUILayer *__this_00;
  void *pvVar3;
  int iVar4;
  
  if (cRam0141c3e0 == '\0') {
    uVar1 = func_0x00e8e864(0x8000010b);
    *(undefined4 *)PTR_DAT_0127ca84 = uVar1;
    cRam0141c3e0 = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  name = UnityEngine.Object::get_name((UnityEngine_Object *)__this,(void *)0x0);
  if (((pUVar2 != (UnityEngine_Transform *)0x0) &&
      (pUVar2 = UnityEngine.Transform::Find(pUVar2,name,(void *)0x0),
      pUVar2 != (UnityEngine_Transform *)0x0)) &&
     (__this_00 = UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar2,*(void **)PTR_DAT_0127ca84),
     __this_00 != (UnityEngine_GUILayer *)0x0)) {
    UnityEngine.SkinnedMeshRenderer::get_bones
              ((UnityEngine_SkinnedMeshRenderer *)__this_00,(void *)0x0);
    iVar4 = -1;
    while (pvVar3 = UnityEngine.SkinnedMeshRenderer::get_bones
                              ((UnityEngine_SkinnedMeshRenderer *)__this_00,(void *)0x0),
          pvVar3 != (void *)0x0) {
      iVar4 = iVar4 + 1;
      if (*(int *)((int)pvVar3 + 0xc) <= iVar4) {
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void BoneInfoScript__Update (BoneInfoScript_o* __this, const MethodInfo* method);
// RVA 0x5f1f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BoneInfoScript::Update(BoneInfoScript *__this,void *method)

{
  return;
}



