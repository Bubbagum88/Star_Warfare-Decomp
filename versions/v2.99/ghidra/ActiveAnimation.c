// ActiveAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ActiveAnimation___ctor (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x3cdd58
// (no function at this address)

// bool ActiveAnimation__get_isPlaying (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x3cdd60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ActiveAnimation::get_isPlaying(ActiveAnimation *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  System_String *pSVar5;
  System_String *pSVar6;
  int in_r2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar7;
  int iVar8;
  undefined4 *unaff_r8;
  int *in_r12;
  int aiStack_18 [2];
  
  uRame590102a = SUB42(method,0);
  *(int *)(unaff_r6 + (unaff_r4 >> 1)) = unaff_r4;
  piVar3 = (undefined4 *)((uint)method & 0xe5901004);
  iVar7 = -0x1a6feffc;
  aiStack_18[0] = in_r2;
  while( true ) {
    pvVar4 = (void *)func_0x00bcd24c(*piVar3,aiStack_18);
    if (((*(byte *)(*in_r12 + 0xb2) & 1) != 0) && (*(int *)(*in_r12 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Concat((void *)0x0,(void *)*unaff_r8,pvVar4,(void *)0x0);
    pSVar6 = pSVar5;
    if (unaff_r5 == 0) {
      pSVar6 = (System_String *)func_0x00bbf674();
    }
    iVar8 = iVar7 + 1;
    *(System_String **)(unaff_r5 + 8) = pSVar5;
    piVar3 = piRame5940038;
    if (iVar8 == 0x1b) break;
    pvVar4 = (void *)func_0x00bcd2dc(0x4e28d);
    System.Object::_ctor(pvVar4,(void *)0x0);
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pvVar4 != (void *)0x0) &&
       (iVar1 = func_0x00bcd4d4(pvVar4,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
      uVar2 = func_0x00bc061c();
      func_0x00bbf534(uVar2,0);
    }
    if ((uint)piVar3[3] <= iVar7 - 3U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    piVar3[iVar8] = (int)pvVar4;
    piVar3 = piRame5940038;
    if (piRame5940038 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((uint)piVar3[3] <= iVar7 - 3U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    aiStack_18[0] = iVar7 + -2;
    unaff_r5 = piVar3[iVar8];
    piVar3 = aiStack_18;
    iVar7 = iVar8;
  }
  return SUB41(pSVar6,0);
}



// void ActiveAnimation__Reset (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x3ce1bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActiveAnimation::Reset(ActiveAnimation *__this,void *method)

{
  undefined1 unaff_r5;
  
  *(undefined1 *)((int)&__this->klass + 2) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ActiveAnimation__Update (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x3ce550

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActiveAnimation::Update(ActiveAnimation *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ActiveAnimation__Play (ActiveAnimation_o* __this, System_String_o* clipName, int32_t playDirection, const MethodInfo* method);
// RVA 0x3cef8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActiveAnimation::Play
               (ActiveAnimation *__this,System_String *clipName,int playDirection,void *method)

{
  int unaff_pc;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  uRam00000000 = *(undefined1 *)((int)&clipName->monitor + 1);
  *(char *)((int)&__this->mActual + 3) = (char)clipName;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined1 *)(unaff_pc + 8) = 0x80;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ActiveAnimation_o* ActiveAnimation__Play (Il2CppObject* __this, UnityEngine_Animation_o* anim, System_String_o* clipName, int32_t playDirection, int32_t enableBeforePlay, int32_t disableCondition, const MethodInfo* method);
// RVA 0x3cf640

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ActiveAnimation *
ActiveAnimation::Play
          (void *__this,UnityEngine_Animation *anim,System_String *clipName,int playDirection,
          int enableBeforePlay,int disableCondition,void *method)

{
  int unaff_r6;
  int unaff_pc;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  uRam00000000 = *(undefined1 *)((int)&anim->monitor + 1);
  *(char *)(unaff_r6 + 0x1b) = (char)anim;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined1 *)(unaff_pc + 8) = 0xb4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ActiveAnimation_o* ActiveAnimation__Play (Il2CppObject* __this, UnityEngine_Animation_o* anim, System_String_o* clipName, int32_t playDirection, const MethodInfo* method);
// RVA 0x3cf948

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ActiveAnimation *
ActiveAnimation::Play
          (void *__this,UnityEngine_Animation *anim,System_String *clipName,int playDirection,
          void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ActiveAnimation_o* ActiveAnimation__Play (Il2CppObject* __this, UnityEngine_Animation_o* anim, int32_t playDirection, const MethodInfo* method);
// RVA 0x3cf96c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003e0b64) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ActiveAnimation *
ActiveAnimation::Play(void *__this,UnityEngine_Animation *anim,int playDirection,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  char unaff_r7;
  int iVar3;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  iVar1 = Play;
  *(int *)playDirection = unaff_r5;
  iVar3 = (int)&anim->klass + unaff_pc;
  iVar2 = iVar3 + iVar1;
  if (SCARRY4(iVar3,iVar1)) {
    VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    uRam00000000 = (undefined1)unaff_r5;
    *(char *)(playDirection + 0xc) = unaff_r7 + -0x80;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(playDirection + 10) = iVar2;
  *(undefined4 *)((int)&anim->klass + unaff_r5) = unaff_r4;
  coprocessor_moveto(0,0,4,iVar2,in_cr9,in_cr0);
  uRam0000002e = 0;
  uRam0000000a = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



