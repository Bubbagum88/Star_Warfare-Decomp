// AutoRocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AutoRocketLauncher___ctor (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x3fef28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::_ctor(AutoRocketLauncher *__this,void *method)

{
  *(AutoRocketLauncher **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t AutoRocketLauncher__GetWeaponType (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x3fef68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AutoRocketLauncher::GetWeaponType(AutoRocketLauncher *__this,void *method)

{
  int extraout_r0;
  int unaff_r4;
  uint unaff_r8;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr9;
  
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr5);
  UIControl::get_Rect((UIControl *)(unaff_lr + (unaff_r8 >> 1 | unaff_r8 << 0x1f)),
                      (void *)(unaff_r4 >> 1));
  return extraout_r0;
}



// System_String_o* AutoRocketLauncher__GetAnimationSuffix (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x3fef70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AutoRocketLauncher::GetAnimationSuffix(AutoRocketLauncher *__this,void *method)

{
  uint uVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xc,7,0,in_cr1,in_cr0);
  if ((uVar1 >> 0x1d & 1) == 0 || (uVar1 >> 0x1e & 1) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* AutoRocketLauncher__GetAnimationSuffixAlter (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x3fefcc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AutoRocketLauncher::GetAnimationSuffixAlter(AutoRocketLauncher *__this,void *method)

{
  undefined4 unaff_r5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined8 in_d18;
  undefined8 in_d24;
  uint in_stack_0000000c;
  int in_stack_00000010;
  
  iRam00000008 = (int)__this << 1;
  iRam00000010 = (int)__this << 3;
  iRam00000004 = (int)__this * 8;
  VectorAdd(in_d24,in_d18,4,0);
  software_hlt(6);
  uRam0000000c = unaff_r5;
  pvRamc341601a = method;
  *(int *)((unaff_lr + iRam00000004) * 2) = unaff_lr + iRam00000004;
  if (((in_stack_0000000c & 0x40000000) == 0 || (in_stack_0000000c & 0x3fffffff) == 0) ||
     ((in_stack_0000000c & 0x40000000) != 0 && (in_stack_0000000c & 0x3fffffff) != 0)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (!SBORROW4(in_stack_00000010,6)) {
    uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// bool AutoRocketLauncher__IsTypeOfLoopShootingWeapon (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x3ff028

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AutoRocketLauncher::IsTypeOfLoopShootingWeapon(AutoRocketLauncher *__this,void *method)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr10);
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar2 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr6);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iVar2 * 2) = in_r2;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t AutoRocketLauncher__get_BulletCount (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x3ff030

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AutoRocketLauncher::get_BulletCount(AutoRocketLauncher *__this,void *method)

{
  undefined4 unaff_r5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined8 in_d18;
  undefined8 in_d24;
  uint in_stack_0000000c;
  int in_stack_00000010;
  
  iRam00000008 = (int)method << 1;
  *(int *)((int)method + (int)__this) = iRam00000008;
  iRam00000010 = (int)method << 3;
  iRam00000004 = (int)method * 8;
  VectorAdd(in_d24,in_d18,4,0);
  software_hlt(6);
  uRam0000000c = unaff_r5;
  pvRamc341601a = method;
  *(int *)((unaff_lr + iRam00000004) * 2) = unaff_lr + iRam00000004;
  if (((in_stack_0000000c & 0x40000000) == 0 || (in_stack_0000000c & 0x3fffffff) == 0) ||
     ((in_stack_0000000c & 0x40000000) != 0 && (in_stack_0000000c & 0x3fffffff) != 0)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (!SBORROW4(in_stack_00000010,6)) {
    uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void AutoRocketLauncher__set_BulletCount (AutoRocketLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3ff094

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::set_BulletCount(AutoRocketLauncher *__this,int value,void *method)

{
  undefined4 in_cr8;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined1 *puStack000000a8;
  undefined4 uStack000000ac;
  undefined1 uStack000000b0;
  undefined1 auStack_10 [8];
  
  *(short *)&__this->klass = (short)__this;
  uRame5900008 = CONCAT44(unaff_s17,unaff_s16);
  puStack000000a8 = &uStack000000b0;
  coprocessor_load(8,in_cr8,auStack_10);
  uStack000000ac = 0x40fd22;
  UIControlVisible::GetSpritesRect
            ((UIControlVisible *)__this,(uint)__this & (int)__this << 2,(void *)0x0);
  return;
}



// void AutoRocketLauncher__GunOn (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x3ff0f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::GunOn(AutoRocketLauncher *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AutoRocketLauncher__Init (AutoRocketLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x3ff124

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Init(AutoRocketLauncher *__this,Player *player,void *method)

{
  short sVar1;
  UIControlVisible *__this_00;
  int in_r3;
  uint unaff_r4;
  int unaff_r5;
  undefined2 *unaff_r6;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined8 in_d18;
  undefined8 in_d24;
  uint in_stack_0000000c;
  int in_stack_00000010;
  int iStack00000090;
  undefined1 *puStack00000098;
  undefined4 uStack0000009c;
  undefined1 uStack000000a0;
  int aiStack_20 [2];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [8];
  
  puStack_18 = auStack_10;
  *unaff_r6 = (short)unaff_r4;
  if ((unaff_r4 & 0x40000000) == 0) {
    sVar1 = *(short *)((int)method + (unaff_r4 - 0xd4) * 4);
    __this_00 = (UIControlVisible *)(int)sVar1;
    iStack00000090 = (unaff_r4 - 0xd4) * 4;
    uStack_14 = 0x40f09a;
    *(short *)&__this_00->klass = sVar1;
    uRame5900008 = CONCAT44(unaff_s17,unaff_s16);
    puStack00000098 = &uStack000000a0;
    coprocessor_load(8,in_cr8,aiStack_20);
    uStack0000009c = 0x40fd22;
    aiStack_20[0] = iStack00000090;
    UIControlVisible::GetSpritesRect(__this_00,(uint)__this_00 & (int)__this_00 << 2,(void *)0x0);
    return;
  }
  VectorAdd(in_d24,in_d18,4,0);
  software_hlt(6);
  iRam00000004 = in_r3;
  uRam00000008 = unaff_r4;
  iRam0000000c = unaff_r5 + -4;
  iRam00000010 = unaff_r4 << 2;
  pPRamc341601a = player;
  *(int *)((unaff_lr + in_r3) * 2) = unaff_lr + in_r3;
  if (((in_stack_0000000c & 0x40000000) == 0 || (in_stack_0000000c & 0x3fffffff) == 0) ||
     ((in_stack_0000000c & 0x40000000) != 0 && (in_stack_0000000c & 0x3fffffff) != 0)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (!SBORROW4(in_stack_00000010,6)) {
    uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void AutoRocketLauncher__Loop (AutoRocketLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3ff2cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Loop(AutoRocketLauncher *__this,float deltaTime,void *method)

{
  uRamcb3e1198 = 0xe59f08cc;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AutoRocketLauncher__Shoot (AutoRocketLauncher_o* __this, int32_t shootIndex, const MethodInfo* method);
// RVA 0x3ff378

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Shoot(AutoRocketLauncher *__this,int shootIndex,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AutoRocketLauncher__DamageBoothByArmor (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x3ffca4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::DamageBoothByArmor(AutoRocketLauncher *__this,void *method)

{
  int in_r12;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  uint in_stack_00000014;
  int in_stack_00000018;
  
  software_hlt(6);
  *(int *)((unaff_lr + in_r12) * 2) = unaff_lr + in_r12;
  if (((in_stack_00000014 & 0x40000000) == 0 || (in_stack_00000014 & 0x3fffffff) == 0) ||
     ((in_stack_00000014 & 0x40000000) != 0 && (in_stack_00000014 & 0x3fffffff) != 0)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (!SBORROW4(in_stack_00000018,6)) {
    uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// float AutoRocketLauncher__GetDamageAfterBoothByArmor (AutoRocketLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x3ffd1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AutoRocketLauncher::GetDamageAfterBoothByArmor
                (AutoRocketLauncher *__this,PlayerSkill *skill,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControlVisible::GetSpritesRect
                    ((UIControlVisible *)__this,(uint)__this & (int)__this << 2,(void *)0x0);
  return UVar1.m_XMin;
}



// void AutoRocketLauncher__Attack (AutoRocketLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3ffd74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Attack(AutoRocketLauncher *__this,float deltaTime,void *method)

{
  UnityEngine_Vector2 position;
  undefined4 uVar1;
  int in_r3;
  int unaff_r6;
  float unaff_r7;
  undefined4 *in_r12;
  undefined4 unaff_lr;
  float in_s2;
  float in_s4;
  undefined1 uStack00000000;
  
  uVar1 = uRamafd55ef4;
  if (SCARRY4(unaff_r6,3)) {
    *in_r12 = uRamafd55ef0;
    in_r12[1] = uVar1;
    in_r12[2] = in_r12;
    in_r12[3] = unaff_lr;
    return;
  }
  *(UIControlVisible **)(unaff_r6 + 3) = (UIControlVisible *)((int)in_r12 * 2);
  position = (UnityEngine_Vector2)func_0x00ae916c(in_r3 << 2,in_s4 + in_s2,unaff_r7 + deltaTime);
  UIControlVisible::SetSpritePosition
            ((UIControlVisible *)((int)in_r12 * 2),0,position,&uStack00000000);
  return;
}



