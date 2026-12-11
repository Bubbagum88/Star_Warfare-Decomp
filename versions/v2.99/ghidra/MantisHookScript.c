// MantisHookScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisHookScript___ctor (MantisHookScript_o* __this, const MethodInfo* method);
// RVA 0x295b48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisHookScript::_ctor(MantisHookScript *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 *puVar6;
  undefined4 in_r2;
  int unaff_r4;
  int unaff_r7;
  longlong lVar7;
  
  bVar5 = *(byte *)(unaff_r4 + 0xf);
  puVar6 = (undefined4 *)(unaff_r7 << 2);
  *(undefined4 **)method = puVar6;
  *(void **)((int)method + 4) = method;
  *(undefined4 *)((int)method + 8) = in_r2;
  *(uint *)((int)method + 0xc) = (uint)bVar5;
  puVar1 = (undefined4 *)0x378;
  puVar2 = (undefined4 *)0x380;
  puVar3 = (undefined4 *)0x388;
  puVar4 = (undefined4 *)0x390;
  lVar7 = 2;
  while( true ) {
    *puVar6 = *puVar1;
    puVar6[1] = *puVar2;
    puVar6[2] = *puVar3;
    puVar6[3] = *puVar4;
    puVar6 = puVar6 + 4;
    lVar7 = lVar7 + -1;
    if (lVar7 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisHookScript__Start (MantisHookScript_o* __this, const MethodInfo* method);
// RVA 0x295b58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisHookScript::Start(MantisHookScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisHookScript__Update (MantisHookScript_o* __this, const MethodInfo* method);
// RVA 0x295b78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisHookScript::Update(MantisHookScript *__this,void *method)

{
  undefined4 unaff_r5;
  
  uRame3a0104c = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisHookScript__OnTriggerEnter (MantisHookScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x295e70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisHookScript::OnTriggerEnter
               (MantisHookScript *__this,UnityEngine_Collider *other,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



