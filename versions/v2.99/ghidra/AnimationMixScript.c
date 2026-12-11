// AnimationMixScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AnimationMixScript___ctor (AnimationMixScript_o* __this, const MethodInfo* method);
// RVA 0x3e71c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationMixScript::_ctor(AnimationMixScript *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  uVar1 = func_0x00bc04b4();
  func_0x00bbf534(uVar1,0);
  iVar2 = unaff_r6 + ((unaff_r5 << 1) >> 0x20) * 8;
  uVar1 = *(undefined4 *)(iVar2 + 0x14);
  *unaff_r4 = *(undefined4 *)(iVar2 + 0x10);
  unaff_r4[1] = uVar1;
  return;
}



// void AnimationMixScript__Start (AnimationMixScript_o* __this, const MethodInfo* method);
// RVA 0x3e71d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationMixScript::Start(AnimationMixScript *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr11;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr11);
  uRam0000003a = 0;
  uRame59f7524 = 0xe59f7524;
  return;
}



// void AnimationMixScript__Update (AnimationMixScript_o* __this, const MethodInfo* method);
// RVA 0x3e7444

/* WARNING: Removing unreachable block (ram,0x003f7cb6) */
/* WARNING: Removing unreachable block (ram,0x003f7cba) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationMixScript::Update(AnimationMixScript *__this,void *method)

{
  undefined2 uVar1;
  int in_r3;
  int unaff_r5;
  int unaff_pc;
  
  uVar1 = (undefined2)(unaff_pc + unaff_r5);
  *(undefined2 *)(unaff_r5 + 0x3c) = uVar1;
  *(undefined2 *)(in_r3 + 0x3e) = 0x4000;
  *(undefined2 *)(unaff_pc + unaff_r5 + 0x3a) = uVar1;
  uRame59f7524 = 0xe59f7524;
  return;
}



