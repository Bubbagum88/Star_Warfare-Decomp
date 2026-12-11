// AnimationString - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AnimationString___ctor (AnimationString_o* __this, const MethodInfo* method);
// RVA 0x3e7b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationString::_ctor(AnimationString *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int in_r12;
  
  puVar3 = (undefined4 *)((int)__this >> 0x20);
  *puVar3 = in_r3;
  puVar3[1] = unaff_r4;
  puVar3[2] = unaff_r5;
  puVar3[3] = unaff_r6;
  *(undefined4 **)((int)method + 0x70) = puVar3 + 4;
  uVar1 = func_0x00bc04b4();
  func_0x00bbf534(uVar1,0);
  iVar2 = unaff_r6 + (((in_r12 + (int)(puVar3 + 4) * 0x100000 >> 0x20) << 1) >> 0x20) * 8;
  uVar1 = *(undefined4 *)(iVar2 + 0x14);
  *unaff_r4 = *(undefined4 *)(iVar2 + 0x10);
  unaff_r4[1] = uVar1;
  return;
}



// System_String_o* AnimationString__GetFlyAniString (Il2CppObject* __this, int32_t dir, const MethodInfo* method);
// RVA 0x3e7b38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AnimationString::GetFlyAniString(void *__this,int dir,void *method)

{
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 + 0x1c) = 0;
  uRame59f7524 = 0xe59f7524;
  return (System_String *)0xe5900000;
}



// void AnimationString___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e7cd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationString::_cctor(void *__this,void *method)

{
  uRame59f7524 = 0xe59f7524;
  return;
}



