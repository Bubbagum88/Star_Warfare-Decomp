// AnimationTestScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AnimationTestScript___ctor (AnimationTestScript_o* __this, const MethodInfo* method);
// RVA 0x5b970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationTestScript::_ctor(AnimationTestScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void AnimationTestScript__Start (AnimationTestScript_o* __this, const MethodInfo* method);
// RVA 0x5b978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationTestScript::Start(AnimationTestScript *__this,void *method)

{
  return;
}



// void AnimationTestScript__Update (AnimationTestScript_o* __this, const MethodInfo* method);
// RVA 0x5b97c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationTestScript::Update(AnimationTestScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Animation *pUVar3;
  int iVar4;
  System_String *pSVar5;
  
  if (cRam0141c3b8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0xbe);
    method = PTR_DAT_0127cdb8;
    cRam0141c3b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar2;
  }
  pSVar5 = (System_String *)0x0;
  if (__this->playerObject != (UnityEngine_GameObject *)0x0) {
    pUVar3 = UnityEngine.GameObject::get_animation(__this->playerObject,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    pSVar5 = *(System_String **)(*(int *)(iVar4 + 0x50) + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = System.String::Concat
                       ((void *)0x0,pSVar5,*(System_String **)PTR_DAT_0127cdb8,(void *)0x0);
    method = pSVar5;
    if (pUVar3 != (UnityEngine_Animation *)0x0) {
      if (pcRam01423df8 == (code *)0x0) {
        pcRam01423df8 =
             (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                     ,pSVar5,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423df8)(pUVar3,pSVar5,0x3e99999a,0);
      return;
    }
  }
  func_0x00e899f0(pSVar5,method);
  return;
}



