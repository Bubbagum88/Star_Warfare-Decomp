// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Mutalisk___ctor (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x42f764

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::_ctor(Mutalisk *__this,void *method)

{
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(0xb,3,0,in_cr8,in_cr13);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mutalisk__RandomRunAnimation (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x42f810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::RandomRunAnimation(Mutalisk *__this,void *method)

{
  int unaff_r6;
  int *unaff_r7;
  
  uRamffffac75 = 0x75;
  uRamffff58ea = 0xffffac75;
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*unaff_r7 + 0x30))(0xffffac75,(code *)(*unaff_r7 + 0x30),unaff_r6 >> 2,0xac755684);
  return;
}



// void Mutalisk__OnDead (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x42f8a4

/* WARNING: Removing unreachable block (ram,0x0043ffea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::OnDead(Mutalisk *__this,void *method)

{
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)method + 0x30))();
  return;
}



// void Mutalisk__Init (Mutalisk_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x42fa14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::Init(Mutalisk *__this,UnityEngine_GameObject *gObject,void *method)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar3;
  int unaff_lr;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined1 uStack00000010;
  
  iVar2 = (int)__this << 2;
  *(int *)((iVar2 >> 1) * 8) = (iVar2 >> 1) << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar1 = unaff_lr + (((uint)method & 0x7fffffff) >> 0x17 | (int)method << 9);
  puVar3 = &uStack00000010;
  bVar4 = iVar1 < 0;
  _uStack00000010 = iVar2;
  while (!bVar4) {
    iVar2 = -0x14e2aa5f;
    *(undefined4 *)(puVar3 + -4) = 0x43fff2;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(undefined4 *)(puVar3 + -0xc) = in_r12;
    *(undefined4 *)(puVar3 + -0x10) = 0xeb1d55a1;
    puVar3 = puVar3 + -0x10;
    iVar1 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar4 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r6 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,UNRECOVERED_JUMPTABLE,unaff_r7 << 2,iVar2 << 2);
  return;
}



// void Mutalisk__SetInGrave (Mutalisk_o* __this, bool inGrave, const MethodInfo* method);
// RVA 0x42fcdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::SetInGrave(Mutalisk *__this,bool inGrave,void *method)

{
  int in_r3;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 uVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int iVar2;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  
  uVar1 = *unaff_r6;
  *(short *)(unaff_r7 + 4) = (short)(in_r3 << 0xc);
  *(undefined1 *)((int)method + 0x16) = 0;
  *(undefined1 *)((int)(uint)inGrave + 0xb) = 0;
  if (!SCARRY4(in_r3 << 2,0x74)) {
    if (-1 < in_r3 << 2) {
      *(undefined4 *)(uint)inGrave = uVar1;
      coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)((int)method + -0x10) = 0;
    uRame79f0028 = 0;
  }
  VectorPairwiseAdd(unaff_d15,unaff_d13,1);
  iVar2 = func_0x004c2aac(0);
  uRam00000000 = 0;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,iVar2,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,iVar2 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
LAB_00444d0c:
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}



// bool Mutalisk__MoveFromGrave (Mutalisk_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x42ffec

/* WARNING: Removing unreachable block (ram,0x0043ffea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mutalisk::MoveFromGrave(Mutalisk *__this,float deltaTime,void *method)

{
  undefined1 uVar1;
  
  uRamffffac75 = 0x75;
  uRamffff58ea = 0xffffac75;
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)((int)method + 0x30))();
  return (bool)uVar1;
}



// void Mutalisk__CheckHit (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x430178

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::CheckHit(Mutalisk *__this,void *method)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int extraout_r3;
  undefined4 *extraout_r3_00;
  int unaff_r4;
  int unaff_r6;
  undefined4 uVar6;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined8 uVar7;
  undefined1 uStack00000028;
  
  *(undefined4 *)method = in_r12;
  func_0x0023b4c4(0,method,unaff_r6 >> 2);
  puVar1 = (undefined1 *)func_0x00113964();
  *puVar1 = (char)puVar1;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0,1,in_cr0,in_cr0,in_cr8);
  func_0x0019d73c(0,&uStack00000028,(uint)(unaff_r4 >> 0x20) >> 0x1d);
  uVar7 = func_0x00053c64(0);
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  *(int *)((unaff_r4 >> 0x20) + extraout_r3) = (int)uVar7;
  iVar2 = func_0x006394d0(0,uVar5,uVar5);
  iVar3 = func_0x004fc808(0);
  *(int *)(iVar2 + 8) = iVar3 >> 0x20;
  puVar4 = (undefined4 *)(uint)*(ushort *)((iVar3 >> 0x20) * 2);
  uVar5 = *extraout_r3_00;
  iVar2 = extraout_r3_00[1];
  uVar6 = extraout_r3_00[4];
  *(undefined4 *)((int)extraout_r3_00 << 3) = extraout_r3_00[2];
  *puVar4 = uVar5;
  puVar4[1] = uVar6;
  puVar4[2] = iVar2 << 2;
  *(undefined1 *)(iVar2 + 1) = 0xb2;
  *(undefined1 *)(iVar2 + 3) = 0xb2;
  coprocessor_moveto(10,1,0,(int)(puVar4 + 3) * 0x10000,in_cr2,in_cr0);
  coprocessor_function(0,1,6,in_cr0,in_cr1,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mutalisk__FindPath (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x4308e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::FindPath(Mutalisk *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_r2;
  uint in_r3;
  int unaff_r4;
  undefined4 *puVar4;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  uint in_stack_00000250;
  
  puVar4 = (undefined4 *)&UNK_00a31871;
  puVar3 = (undefined4 *)(in_stack_00000250 & in_r3);
  iVar2 = (unaff_r4 - (int)puVar3) * 4;
  if (-1 < iVar2) {
    puVar4 = (undefined4 *)(in_r3 << 2);
  }
  if (iVar2 != 0) {
    puVar4 = (undefined4 *)(in_r3 << 2);
  }
  uVar5 = *puVar4;
  *(short *)(in_r3 * 4 + -99) = (short)(in_r3 << 0xc);
  uVar1 = (undefined1)(((int)puVar3 << 2) >> 0x11);
  *(undefined1 *)(in_r2 + 0x16) = uVar1;
  *(undefined1 *)((int)puVar3 + 0xb) = uVar1;
  if (!SCARRY4(in_r3 << 2,0x74)) {
    if (-1 < (int)(in_r3 << 2)) {
      *puVar3 = uVar5;
      coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)(in_r2 + -0x10) = 0;
    uRame79f0028 = 0;
  }
  VectorPairwiseAdd(unaff_d15,unaff_d13,1);
  iVar2 = func_0x004c2aac(0);
  uRam00000000 = 0;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,iVar2,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,iVar2 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
LAB_00444d0c:
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}



// void Mutalisk__DoLogic (Mutalisk_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x43122c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::DoLogic(Mutalisk *__this,float deltaTime,void *method)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int extraout_r3;
  undefined4 *extraout_r3_00;
  int unaff_r4;
  int unaff_r6;
  undefined4 uVar6;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined8 uVar7;
  undefined1 auStack_90 [128];
  
  *(undefined4 *)method = in_r12;
  func_0x0023b4c4(0,method,unaff_r6 >> 2);
  puVar1 = (undefined1 *)func_0x00113964();
  *puVar1 = (char)puVar1;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0,1,in_cr0,in_cr0,in_cr8);
  func_0x0019d73c(0,auStack_90 + 0x80,(uint)(unaff_r4 >> 0x20) >> 0x1d);
  uVar7 = func_0x00053c64(0);
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  *(int *)((unaff_r4 >> 0x20) + extraout_r3) = (int)uVar7;
  iVar2 = func_0x006394d0(0,uVar5,uVar5);
  iVar3 = func_0x004fc808(0);
  *(int *)(iVar2 + 8) = iVar3 >> 0x20;
  puVar4 = (undefined4 *)(uint)*(ushort *)((iVar3 >> 0x20) * 2);
  uVar5 = *extraout_r3_00;
  iVar2 = extraout_r3_00[1];
  uVar6 = extraout_r3_00[4];
  *(undefined4 *)((int)extraout_r3_00 << 3) = extraout_r3_00[2];
  *puVar4 = uVar5;
  puVar4[1] = uVar6;
  puVar4[2] = iVar2 << 2;
  *(undefined1 *)(iVar2 + 1) = 0xb2;
  *(undefined1 *)(iVar2 + 3) = 0xb2;
  coprocessor_moveto(10,1,0,(int)(puVar4 + 3) * 0x10000,in_cr2,in_cr0);
  coprocessor_function(0,1,6,in_cr0,in_cr1,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Mutalisk__CouldEnterAttackState (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x431530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mutalisk::CouldEnterAttackState(Mutalisk *__this,void *method)

{
  undefined1 uVar1;
  int in_r2;
  int in_r3;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int iVar3;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  
  uVar2 = *unaff_r6;
  *(short *)(unaff_r7 + -99) = (short)(in_r3 << 0xc);
  uVar1 = (undefined1)(((int)method << 2) >> 0x11);
  *(undefined1 *)(in_r2 + 0x16) = uVar1;
  *(undefined1 *)((int)method + 0xb) = uVar1;
  if (!SCARRY4(in_r3 << 2,0x74)) {
    if (-1 < in_r3 << 2) {
      *(undefined4 *)method = uVar2;
      iVar3 = coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)(in_r2 + -0x10) = 0;
    uRame79f0028 = 0;
  }
  VectorPairwiseAdd(unaff_d15,unaff_d13,1);
  iVar3 = func_0x004c2aac(0);
  uRam00000000 = 0;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,iVar3,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,iVar3 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
LAB_00444d0c:
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return SUB41(iVar3 >> 0x1f,0);
}



// UnityEngine_Vector3_o Mutalisk__GetGround (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x4315a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Mutalisk::GetGround(Mutalisk *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mutalisk__OnAttack (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x4318dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::OnAttack(Mutalisk *__this,void *method)

{
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x70) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



