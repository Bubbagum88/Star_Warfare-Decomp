// AnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AnimationScript___ctor (AnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e74d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationScript::_ctor(AnimationScript *__this,void *method)

{
  undefined4 uVar1;
  uint in_r3;
  int iVar2;
  
  iVar2 = *(int *)((int)method + 0xc);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)(iVar2 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) <= in_r3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = iVar2 + in_r3 * 8;
  uRam00000060 = *(undefined4 *)(iVar2 + 0x10);
  uRam00000064 = *(undefined4 *)(iVar2 + 0x14);
  return;
}



// void AnimationScript__Start (AnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e74dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationScript::Start(AnimationScript *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  return;
}



// bool AnimationScript__CouldMakeNextAttack (AnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e74e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AnimationScript::CouldMakeNextAttack(AnimationScript *__this,void *method)

{
  undefined1 in_r3;
  
  return (bool)in_r3;
}



// void AnimationScript__Update (AnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e7524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationScript::Update(AnimationScript *__this,void *method)

{
  return;
}



// void AnimationScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e7a64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationScript::_cctor(void *__this,void *method)

{
  return;
}



