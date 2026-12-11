// FlyGrenadeRainScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyGrenadeRainScript___ctor (FlyGrenadeRainScript_o* __this, const MethodInfo* method);
// RVA 0x23de2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeRainScript::_ctor(FlyGrenadeRainScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FlyGrenadeRainScript__Start (FlyGrenadeRainScript_o* __this, const MethodInfo* method);
// RVA 0x23de34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeRainScript::Start(FlyGrenadeRainScript *__this,void *method)

{
  int in_r2;
  int in_r3;
  int unaff_r5;
  int *unaff_r7;
  
  *unaff_r7 = in_r2 << 1;
  unaff_r7[1] = (int)method;
  unaff_r7[2] = in_r3;
  unaff_r7[3] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FlyGrenadeRainScript__DoDamage (FlyGrenadeRainScript_o* __this, const MethodInfo* method);
// RVA 0x23de64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0024eb8c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeRainScript::DoDamage(FlyGrenadeRainScript *__this,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined1 uStack00000178;
  
  uRame24b0f60 = SUB42(&uStack00000178,0);
  sRame1a00038 = bRameb256486 - 4;
  uRamebfc3bae = 0xebfc3ba6;
  iRam0a000002 = unaff_r5;
  *(undefined4 *)(uint)bRameb256486 = 0xebfc3ba6;
  uRam09fffdea = (uint)*(byte *)(*(byte *)(unaff_r5 + -0x76000116) + 0xe1a00004);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
  coprocessor_function(10,8,6,in_cr0,in_cr1,in_cr1);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FlyGrenadeRainScript__Update (FlyGrenadeRainScript_o* __this, const MethodInfo* method);
// RVA 0x23fa8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeRainScript::Update(FlyGrenadeRainScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



