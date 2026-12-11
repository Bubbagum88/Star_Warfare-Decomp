// GrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GrenadeLauncher___ctor (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x169228

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::_ctor(GrenadeLauncher *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GrenadeLauncher__GetWeaponType (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x169268

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GrenadeLauncher::GetWeaponType(GrenadeLauncher *__this,void *method)

{
  int iVar1;
  int in_r2;
  int in_r3;
  int *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  undefined1 auStack_7ffffffe [2147483590];
  undefined1 auStack_38 [56];
  
  coprocessor_moveto(10,1,0,(uint)__this >> 8,in_cr8,in_cr0);
  coprocessor_load(0xc,in_cr8,&uStack00000000);
  iVar1 = in_r3 * 4 + 4;
  *(int *)((int)method * 8 + 4) = iVar1;
  *unaff_r6 = in_r2;
  unaff_r6[1] = (int)method * 8;
  unaff_r6[2] = (int)register0x00000054 + 0x288;
  unaff_r6[3] = (int)unaff_r6;
  *(short *)((int)method * 8 + in_r2) = (short)((int)method * 8);
  if (((uint)method & 0x1fffffff) != 0) {
    coprocessor_store(0,in_cr13,auStack_38);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)method & 0x1fffffff) == 0) {
    uRame5901088 = (ushort)iVar1 ^ (ushort)method;
                    /* WARNING: Read-only address (ram,0x00ccb9bc) is written */
    _UNK_00ccb9bc = uRame5901088;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* GrenadeLauncher__GetAnimationSuffix (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x169270

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * GrenadeLauncher::GetAnimationSuffix(GrenadeLauncher *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* GrenadeLauncher__GetAnimationSuffixAlter (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x1692cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * GrenadeLauncher::GetAnimationSuffixAlter(GrenadeLauncher *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  System_String *in_stack_00000000;
  
  if ((int)__this << 1 < 0) {
    *(undefined4 *)method = 0;
    *(undefined4 *)((int)method + 4) = in_r2;
    *(undefined4 *)((int)method + 8) = in_r3;
    *(undefined4 *)((int)method + 0xc) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)method << 3 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)method << 3 < 0) {
    return in_stack_00000000;
  }
  if ((int)method << 3 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GrenadeLauncher__IsTypeOfLoopShootingWeapon (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x169328

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GrenadeLauncher::IsTypeOfLoopShootingWeapon(GrenadeLauncher *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0xf,0xf,3,in_cr15,in_cr1,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GrenadeLauncher__get_BulletCount (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x169330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GrenadeLauncher::get_BulletCount(GrenadeLauncher *__this,void *method)

{
  int in_stack_00000000;
  
  return in_stack_00000000;
}



// void GrenadeLauncher__set_BulletCount (GrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x169338

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::set_BulletCount(GrenadeLauncher *__this,int value,void *method)

{
  undefined4 *in_r3;
  
  *(int *)((int)__this * 2) = value;
  *in_r3 = 0x2c;
  return;
}



// void GrenadeLauncher__GunOn (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x16939c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::GunOn(GrenadeLauncher *__this,void *method)

{
  __this->monitor = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GrenadeLauncher__Init (GrenadeLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x1693c4
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x0017ad06

// void GrenadeLauncher__DamageBoothByArmor (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x1693cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::DamageBoothByArmor(GrenadeLauncher *__this,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r4;
  
  uRamecbd8b02 = in_r3;
  uRamecbd8b06 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float GrenadeLauncher__GetDamageAfterBoothByArmor (GrenadeLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x169444

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GrenadeLauncher::GetDamageAfterBoothByArmor
                (GrenadeLauncher *__this,PlayerSkill *skill,void *method)

{
  int iVar1;
  int in_r3;
  undefined4 *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined1 auStack_7ffffffe [2147483574];
  undefined1 auStack_48 [56];
  undefined1 auStack_10 [8];
  
  coprocessor_moveto(10,1,0,(uint)((int)__this >> 0x20) >> 8,in_cr8,in_cr0);
  coprocessor_load(0xc,in_cr8,auStack_10);
  iVar1 = in_r3 * 4 + 4;
  *(int *)((int)skill * 8 + 4) = iVar1;
  *unaff_r6 = method;
  unaff_r6[1] = (int)skill * 8;
  unaff_r6[2] = (int)register0x00000054 + 0x278;
  unaff_r6[3] = unaff_r6;
  *(short *)((int)skill * 8 + (int)method) = (short)((int)skill * 8);
  if (((uint)skill & 0x1fffffff) != 0) {
    coprocessor_store(0,in_cr13,auStack_48);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)skill & 0x1fffffff) == 0) {
    uRame5901088 = (ushort)iVar1 ^ (ushort)skill;
                    /* WARNING: Read-only address (ram,0x00ccb9bc) is written */
    _UNK_00ccb9bc = uRame5901088;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GrenadeLauncher__Attack (GrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x16949c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::Attack(GrenadeLauncher *__this,float deltaTime,void *method)

{
  int iVar1;
  int in_r2;
  int in_r3;
  int *unaff_r6;
  undefined4 in_cr13;
  undefined1 auStack_7ffffffe [2147483526];
  undefined1 auStack_78 [104];
  
  iVar1 = in_r3 * 4 + 4;
  *(int *)((int)method * 8 + 4) = iVar1;
  *unaff_r6 = in_r2;
  unaff_r6[1] = (int)method * 8;
  unaff_r6[2] = (int)register0x00000054 + 0x248;
  unaff_r6[3] = (int)unaff_r6;
  *(short *)((int)method * 8 + in_r2) = (short)((int)method * 8);
  if (((uint)method & 0x1fffffff) != 0) {
    coprocessor_store(0,in_cr13,auStack_78);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)method & 0x1fffffff) == 0) {
    uRame5901088 = (ushort)iVar1 ^ (ushort)method;
                    /* WARNING: Read-only address (ram,0x00ccb9bc) is written */
    _UNK_00ccb9bc = uRame5901088;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



