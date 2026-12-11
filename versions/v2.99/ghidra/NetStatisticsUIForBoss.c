// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIForBoss___ctor (NetStatisticsUIForBoss_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x43e058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::_ctor
               (NetStatisticsUIForBoss *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 *in_r3;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined1 auStack_10 [8];
  
  *unaff_r4 = 0;
  unaff_r4[1] = stateMgr;
  unaff_r4[2] = in_r3;
  unaff_r4[3] = unaff_r5;
  *(undefined1 **)method = auStack_10 + unaff_r5;
  *(undefined1 **)((int)method + 4) = auStack_10 + unaff_r8;
  *(undefined4 *)((int)method + 8) = unaff_r6;
  *in_r3 = 0;
  in_r3[1] = unaff_r4 + 4;
  in_r3[2] = unaff_r5;
  in_r3[3] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForBoss__Init (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x43e0e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::Init(NetStatisticsUIForBoss *__this,void *method)

{
  func_0x001e86e0(__this);
  func_0x002116e4();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForBoss__Close (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x43e0e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::Close(NetStatisticsUIForBoss *__this,void *method)

{
  func_0x002116e4(__this);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForBoss__Create (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x43e0e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::Create(NetStatisticsUIForBoss *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIForBoss__Sort (NetStatisticsUIForBoss_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x4421d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::Sort(NetStatisticsUIForBoss *__this,Player *pl,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForBoss__AddExtraBonus (NetStatisticsUIForBoss_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x44245c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::AddExtraBonus(NetStatisticsUIForBoss *__this,Player *pl,void *method)

{
  UnityEngine_GameObject *unaff_r4;
  
  pl->playerObj = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForBoss__SetBossCashVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x44270c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::SetBossCashVisible
               (NetStatisticsUIForBoss *__this,bool visible,void *method)

{
  uint uVar1;
  char unaff_r4;
  int unaff_r7;
  uint in_r12;
  undefined1 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined1 auStack_14 [4];
  
  puVar2 = auStack_14;
  *(char *)(uint)visible = (char)auStack_14 + unaff_r4;
  uVar1 = coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_function(0,3,0,in_cr0,in_cr0,in_cr7);
  uVar1 = uVar1 & in_r12 >> 0x1e;
  do {
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(uint *)(puVar2 + 0xe0) = uVar1;
    *(undefined4 *)(visible + 0x58) = 0xffffffff;
    *(undefined4 *)(puVar2 + -4) = 0x4544d6;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(uint *)(puVar2 + -0xc) = in_r12;
    *(int *)(puVar2 + -0x10) = unaff_r7 << 0xe;
    *(undefined4 *)(puVar2 + -0x14) = 0xeb1db677;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(undefined4 *)(puVar2 + -0x18) = 0x45431e;
    *(undefined1 **)(puVar2 + -0x1c) = puVar2 + -0x14;
    *(uint *)(puVar2 + -0x20) = in_r12;
    *(undefined4 *)(puVar2 + -0x24) = 0xeb1db677;
    puVar2 = puVar2 + -0x24;
    uVar1 = 0xeb14fa03;
  } while( true );
}



// void NetStatisticsUIForBoss__SetMonsterCashVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x4427e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::SetMonsterCashVisible
               (NetStatisticsUIForBoss *__this,bool visible,void *method)

{
  UITouchInner touch;
  bool bVar1;
  undefined4 uVar2;
  void *unaff_r4;
  UnityEngine_Object *x;
  int iVar3;
  UIManager *__this_00;
  FrUIText *__this_01;
  int unaff_r5;
  void *method_00;
  void *unaff_r6;
  void *unaff_r7;
  int iVar4;
  uint unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  int *in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  int in_stack_00000020;
  UIDialog UStack0000002c;
  
  __this->klass = unaff_r4;
  __this->monitor = unaff_r6;
  __this->m_CachedPtr = unaff_r7;
  iVar4 = (int)unaff_r7 + 0x1af4ffbc;
  do {
    iVar3 = *(int *)(in_stack_00000020 + 0xc);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    __this_00 = *(UIManager **)(iVar3 + 0x20);
    if (__this_00 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    touch.deltaPosition.y = (float)unaff_r6;
    touch.deltaPosition.x = (float)unaff_r10;
    touch.deltaTime = (float)iVar4;
    touch.tapCount = unaff_r9;
    touch.phase = in_stack_00000010;
    touch.position.x = (float)in_stack_00000018;
    touch.fingerId = in_stack_0000001c;
    touch.position.y = (float)in_stack_00000014;
    bVar1 = UIManager::HandleInput(__this_00,touch,(void *)0x0);
    do {
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r5 == 0) {
        func_0x00bbf674(bVar1);
      }
      if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)unaff_r8) {
        method_00 = *(void **)(in_stack_00000020 + 0xa0);
        if (method_00 == (void *)0x0) {
          func_0x00bbf674();
          __this_01 = pFRam0000004c;
          method_00 = *(void **)(in_stack_00000020 + 0xa0);
          if (method_00 == (void *)0x0) {
            func_0x00bbf674();
            method_00 = (void *)0x0;
          }
        }
        else {
          __this_01 = *(FrUIText **)((int)method_00 + 0x4c);
        }
        value = UIDialog::GetTextShowRect(&UStack0000002c,method_00);
        if (__this_01 == (FrUIText *)0x0) {
          value.m_XMin = (float)func_0x00bbf674();
          value.m_YMin = (float)extraout_var._0_4_;
          value.m_Width = (float)extraout_var._4_4_;
          value.m_Height = (float)extraout_var._8_4_;
        }
        FrUIText::set_Rect(__this_01,value,UStack0000002c.klass);
        return;
      }
      if (*(uint *)(unaff_r5 + 0xc) <= unaff_r8) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      iVar3 = unaff_r5 + unaff_r8 * 0x20;
      in_stack_0000001c = *(undefined4 *)(iVar3 + 0x10);
      in_stack_00000018 = *(undefined4 *)(iVar3 + 0x14);
      in_stack_00000014 = *(undefined4 *)(iVar3 + 0x18);
      unaff_r10 = *(undefined4 *)(iVar3 + 0x1c);
      unaff_r6 = *(void **)(iVar3 + 0x20);
      iVar4 = *(int *)(iVar3 + 0x24);
      unaff_r9 = *(undefined4 *)(iVar3 + 0x28);
      in_stack_00000010 = *(undefined4 *)(iVar3 + 0x2c);
      iVar3 = *(int *)(in_stack_00000020 + 0xc);
      if (iVar3 == 0) {
        func_0x00bbf674();
      }
      x = *(UnityEngine_Object **)(iVar3 + 0x20);
      if (((*(byte *)(*in_stack_0000000c + 0xb2) & 1) != 0) &&
         (*(int *)(*in_stack_0000000c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
    } while (!bVar1);
  } while( true );
}



// void NetStatisticsUIForBoss__SetPickupCashVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x4428c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::SetPickupCashVisible
               (NetStatisticsUIForBoss *__this,bool visible,void *method)

{
  int unaff_r4;
  int unaff_r7;
  
  *(char *)(unaff_r4 * 5) = (char)unaff_r4;
  *(char *)((uint)visible + unaff_r7) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForBoss__SetBonusVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x4429a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::SetBonusVisible
               (NetStatisticsUIForBoss *__this,bool visible,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForBoss__SetPickupEnergyVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x442a7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::SetPickupEnergyVisible
               (NetStatisticsUIForBoss *__this,bool visible,void *method)

{
  int unaff_r4;
  int unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined1 auStack_20 [4];
  
  puVar1 = auStack_20;
  do {
    *(uint *)(unaff_r5 * 4 + 0x58) = (uint)unaff_r6 | ~(unaff_r5 * 4 >> 2);
    *(undefined4 *)(puVar1 + -4) = 0x4544d6;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(undefined4 *)(puVar1 + -0xc) = in_r12;
    *(int *)(puVar1 + -0x10) = unaff_r4;
    *(undefined4 *)(puVar1 + -0x14) = 0xe50b0040;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(undefined4 *)(puVar1 + -0x18) = 0x45431e;
    *(undefined1 **)(puVar1 + -0x1c) = puVar1 + -0x14;
    *(undefined4 *)(puVar1 + -0x20) = in_r12;
    *(undefined4 *)(puVar1 + -0x24) = 0xe50b0040;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    unaff_r4 = unaff_r7 << 0xe;
    *(undefined4 *)(puVar1 + 0xbc) = 0xeb14fa03;
    unaff_r6 = puVar1 + 0x168;
    puVar1 = puVar1 + -0x24;
  } while( true );
}



// bool NetStatisticsUIForBoss__Update (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x442b58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::Update(NetStatisticsUIForBoss *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr11;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr11);
  coprocessor_function(0,0xf,7,in_cr0,in_cr1,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForBoss__CalcExp (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x443330

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::CalcExp(NetStatisticsUIForBoss *__this,void *method)

{
  int in_r3;
  uint unaff_r4;
  uint unaff_r5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    iRame355000d = (int)(unaff_r5 & 0xffaf7fff) >> (unaff_r4 & 0xff);
    iRame3550011 = in_r3 << 2;
    uRame3550015 = 0xe355000d;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForBoss__CalcCash (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x4435d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::CalcCash(NetStatisticsUIForBoss *__this,void *method)

{
  undefined4 unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  *(char *)method = (char)((int)unaff_r6 >> 0x1f);
  coprocessor_moveto(0,0,0,unaff_r6,in_cr9,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIForBoss__UpdateExp (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x44390c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::UpdateExp(NetStatisticsUIForBoss *__this,void *method)

{
  int iVar1;
  int in_r3;
  int iVar2;
  int unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar3;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined1 auStack_10 [8];
  
  iVar2 = -0x1a729000;
  iVar1 = unaff_r5 * 4;
  puVar3 = auStack_10;
  if (iVar1 < 0 != (bool)in_OV) {
    *(undefined4 *)(in_r3 + 8) = 0xe58d7000;
    puVar3 = auStack_10;
  }
  do {
    *(uint *)(iVar1 + 0x58) = (uint)unaff_r6 | ~(iVar1 >> 2);
    *(undefined4 *)(puVar3 + -4) = 0x4544d6;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(undefined4 *)(puVar3 + -0xc) = in_r12;
    *(int *)(puVar3 + -0x10) = iVar2;
    *(int *)(puVar3 + -0x14) = in_r3;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(undefined4 *)(puVar3 + -0x18) = 0x45431e;
    *(undefined1 **)(puVar3 + -0x1c) = puVar3 + -0x14;
    *(undefined4 *)(puVar3 + -0x20) = in_r12;
    *(int *)(puVar3 + -0x24) = in_r3;
    *(undefined4 *)(((in_r3 << 2) >> 2) + -0x14eb05fd) = 0xeb14fa03;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    iVar2 = unaff_r7 << 0xe;
    *(undefined4 *)(puVar3 + 0xbc) = 0xeb14fa03;
    unaff_r6 = puVar3 + 0x168;
    puVar3 = puVar3 + -0x24;
  } while( true );
}



// bool NetStatisticsUIForBoss__UpdateCash (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x443a18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::UpdateCash(NetStatisticsUIForBoss *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForBoss__PlayMarquee (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x443f10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::PlayMarquee(NetStatisticsUIForBoss *__this,void *method)

{
  undefined4 unaff_r6;
  
  pNRame355000d = __this;
  uRame3550011 = unaff_r6;
  uRame3550015 = 0xe355000d;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIForBoss__IsUnlockEquip (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x444318

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::IsUnlockEquip(NetStatisticsUIForBoss *__this,void *method)

{
  int in_r2;
  int in_r3;
  int unaff_r7;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x45431e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = in_r3;
    *(undefined4 *)(in_r2 + -0x14eb05fd) = 0xeb14fa03;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(undefined4 *)((int)register0x00000054 + 0xd0) = 0xeb14fa03;
    *(uint *)((int)method + 0x58) = (uint)((int)register0x00000054 + 0x17c) | ~((int)method >> 2);
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x4544d6;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x1c) = in_r12;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r7 << 0xe;
    *(int *)((int)register0x00000054 + -0x24) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    in_r2 = (in_r3 << 2) >> 2;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
  } while( true );
}



// int32_t NetStatisticsUIForBoss__GetValue (NetStatisticsUIForBoss_o* __this, int32_t val, int32_t index, const MethodInfo* method);
// RVA 0x444408

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForBoss::GetValue(NetStatisticsUIForBoss *__this,int val,int index,void *method)

{
  int in_r12;
  char in_OV;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr14;
  float in_s0;
  float in_s1;
  undefined1 auStack_28 [8];
  
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorSignedToFloat(in_s0 - in_s1 * in_s0,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr14);
  *(int *)((int)(auStack_28 + in_r12 * 0x10000) >> 0x20) =
       (int)(auStack_28 + in_r12 * 0x10000) >> 0x20;
  coprocessor_function(0,3,0,in_cr7,in_cr11,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForBoss__Exit (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x4444d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::Exit(NetStatisticsUIForBoss *__this,void *method)

{
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x4544d6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x45431e;
    *(undefined1 **)((int)register0x00000054 + -0x1c) =
         (undefined1 *)((int)register0x00000054 + -0x14);
    *(undefined4 *)((int)register0x00000054 + -0x20) = in_r12;
    *(int *)((int)register0x00000054 + -0x24) = in_r3;
    *(undefined4 *)((unaff_r6 >> 2) + -0x14eb05fd) = 0xeb14fa03;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    unaff_r4 = unaff_r7 << 0xe;
    *(undefined4 *)((int)register0x00000054 + 0xbc) = 0xeb14fa03;
    *(uint *)((int)method + 0x58) = (uint)((int)register0x00000054 + 0x168) | ~((int)method >> 2);
    unaff_r6 = in_r3 << 2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  } while( true );
}



// void NetStatisticsUIForBoss__GotoNextLevel (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x4447a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::GotoNextLevel(NetStatisticsUIForBoss *__this,void *method)

{
  int iVar1;
  int in_r2;
  int in_r3;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined1 auStack_10 [8];
  
  puVar2 = auStack_10;
  iVar1 = (int)method << 9;
  do {
    *(int *)(in_r2 + iVar1) = iVar1;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(int *)(puVar2 + 0xe0) = iVar1;
    *(uint *)((int)method + 0x58) = (uint)(puVar2 + 0x18c) | ~((int)method >> 2);
    *(undefined4 *)(puVar2 + -4) = 0x4544d6;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(int *)(puVar2 + -0x10) = unaff_r7 << 0xe;
    *(int *)(puVar2 + -0x14) = in_r3;
    in_r2 = (in_r3 << 2) >> 2;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(undefined4 *)(puVar2 + -0x18) = 0x45431e;
    *(undefined1 **)(puVar2 + -0x1c) = puVar2 + -0x14;
    *(undefined4 *)(puVar2 + -0x20) = in_r12;
    *(int *)(puVar2 + -0x24) = in_r3;
    puVar2 = puVar2 + -0x24;
    iVar1 = -0x14eb05fd;
  } while( true );
}



// void NetStatisticsUIForBoss__HandleEvent (NetStatisticsUIForBoss_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4448e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::HandleEvent
               (NetStatisticsUIForBoss *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  int in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 auStack_18 [4];
  
  VectorSignedToFloat(wparam - lparam * wparam,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr14);
  *(int *)((int)(auStack_18 + in_r12 * 0x10000) >> 0x20) =
       (int)(auStack_18 + in_r12 * 0x10000) >> 0x20;
  coprocessor_function(0,3,0,in_cr7,in_cr11,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t NetStatisticsUIForBoss__GetTotalCash (NetStatisticsUIForBoss_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x445778

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForBoss::GetTotalCash(NetStatisticsUIForBoss *__this,Player *pl,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForBoss___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x44581c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



