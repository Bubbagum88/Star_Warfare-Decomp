// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Tank___ctor (Tank_o* __this, const MethodInfo* method);
// RVA 0x1814ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::_ctor(Tank *__this,void *method)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  
  uVar3 = *(undefined4 *)(((int)method + 0xc) * 8 + 4);
  uVar2 = unaff_r6 * 0x400000 + 0xc >> 0x20;
  *(uint *)(uVar2 * 2) = uVar2;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(((int)method + 0xc) * 8 + (uVar2 >> 0xb)) = uVar3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Tank__get_NeedLookAtTarget (Tank_o* __this, const MethodInfo* method);
// RVA 0x181598

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Tank::get_NeedLookAtTarget(Tank *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Tank__set_NeedLookAtTarget (Tank_o* __this, bool value, const MethodInfo* method);
// RVA 0x1815a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::set_NeedLookAtTarget(Tank *__this,bool value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Tank__RandomRunAnimation (Tank_o* __this, const MethodInfo* method);
// RVA 0x1815a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::RandomRunAnimation(Tank *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Tank__OnDead (Tank_o* __this, const MethodInfo* method);
// RVA 0x18163c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnDead(Tank *__this,void *method)

{
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 4) = 0xeb027c85;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Tank__Init (Tank_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1816f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::Init(Tank *__this,UnityEngine_GameObject *gObject,void *method)

{
  uint uVar1;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined4 *)((int)method + ((uint)__this >> 0xb)) = unaff_r4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Tank__CheckHit (Tank_o* __this, const MethodInfo* method);
// RVA 0x1819f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0019246e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::CheckHit(Tank *__this,void *method)

{
  undefined4 in_r2;
  uint in_r3;
  undefined1 *unaff_r4;
  
  uRame1550000 = in_r2;
  puRame1550004 = unaff_r4;
  *unaff_r4 = 0;
  if ((in_r3 & 0x3ff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Tank__RushCollidesWall (Tank_o* __this, const MethodInfo* method);
// RVA 0x181c7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::RushCollidesWall(Tank *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Tank__OnHit (Tank_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x181c88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnHit(Tank *__this,DamageProperty *dp,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Tank__SetCriticalAttack (Tank_o* __this, bool criticalAttack, const MethodInfo* method);
// RVA 0x181e8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::SetCriticalAttack(Tank *__this,bool criticalAttack,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Tank__OnHitResponse (Tank_o* __this, const MethodInfo* method);
// RVA 0x181e98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnHitResponse(Tank *__this,void *method)

{
  int in_r2;
  
  *(char *)(in_r2 + (int)method) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Tank__DoLogic (Tank_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x18211c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::DoLogic(Tank *__this,float deltaTime,void *method)

{
  uint unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr13;
  
  coprocessor_function2(0,2,6,in_cr0,in_cr5,in_cr13);
  *(short *)((unaff_r6 >> 5) + 0x1e) = (short)((int)method << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Tank__OnStartRush (Tank_o* __this, const MethodInfo* method);
// RVA 0x182124

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnStartRush(Tank *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Tank__OnRush (Tank_o* __this, const MethodInfo* method);
// RVA 0x18230c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnRush(Tank *__this,void *method)

{
  undefined1 *in_r3;
  undefined1 unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  
  *in_r3 = unaff_r4;
  *unaff_r6 = *unaff_r5;
  return;
}



// bool Tank__Rush (Tank_o* __this, const MethodInfo* method);
// RVA 0x18245c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Tank::Rush(Tank *__this,void *method)

{
  *(Tank **)((int)method * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Tank__CouldRush (Tank_o* __this, const MethodInfo* method);
// RVA 0x1826e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Tank::CouldRush(Tank *__this,void *method)

{
  undefined2 in_r2;
  int unaff_r4;
  
  *(undefined2 *)(unaff_r4 + 0x1e) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Tank__OnAttack (Tank_o* __this, const MethodInfo* method);
// RVA 0x183034

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnAttack(Tank *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// EnemyState_o* Tank__EnterSpecialState (Tank_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x183100

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Tank::EnterSpecialState(Tank *__this,float deltaTime,void *method)

{
  int in_r3;
  
  *(undefined4 *)((int)method * 0x10 + in_r3) = 0xe3510000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Tank___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1833b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::_cctor(void *__this,void *method)

{
  uint in_r3;
  
  if ((in_r3 & 0x3ff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



