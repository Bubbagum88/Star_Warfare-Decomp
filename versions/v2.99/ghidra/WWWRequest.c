// WWWRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// System_Collections_IEnumerator_o* WWWRequest__Send (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0xb32180

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * WWWRequest::Send(WWWRequest *__this,void *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *in_r2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 uVar5;
  int unaff_r6;
  undefined4 uVar6;
  undefined4 *puStack00000028;
  
  *in_r2 = unaff_r4;
  in_r2[1] = unaff_r5;
  puStack00000028 = in_r2 + 2;
  iVar4 = (int)method +
          ((uint)(((uint)method & 0x1000000) != 0) << 0x1f | (int)method + 0xebf33772U >> 1);
  piVar3 = (int *)(unaff_r6 * 0x200);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar3 = (int)(piVar3 + -0x2f);
  piVar3[1] = (int)(piVar3 + -0x2f);
  puVar2 = (undefined4 *)(uint)*(byte *)(iVar4 + 4);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
    uVar5 = *(undefined4 *)(iVar4 + 0x14);
    uVar6 = *(undefined4 *)(iVar4 + 0x18);
    *puVar2 = *(undefined4 *)(iVar4 + 0x10);
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = iVar4 + -6;
    puVar2[4] = uVar5;
    puVar2[5] = uVar5;
    software_interrupt(0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x30,0xb44794);
    (*pcVar1)();
  }
  *(int *)((int)puVar2 + (int)method) = (int)method << 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WWWRequest___ctor (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0xb324c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::_ctor(WWWRequest *__this,void *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint extraout_r1;
  undefined4 in_r2;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_r6;
  undefined4 uVar6;
  undefined4 in_stack_00000040;
  
  *unaff_r6 = in_r2;
  unaff_r6[1] = in_stack_00000040;
  unaff_r6[2] = unaff_r5;
  unaff_r6[3] = unaff_r6;
  unaff_r6[4] = unaff_r5;
  func_0x00c4885c(0);
  iVar4 = extraout_r1 + (uint)((extraout_r1 & 0x1000000) != 0) * -0x80000000;
  piVar3 = (int *)((int)unaff_r6 * 0x200);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar3 = (int)(piVar3 + -0x2f);
  piVar3[1] = (int)(piVar3 + -0x2f);
  puVar2 = (undefined4 *)(uint)*(byte *)(iVar4 + 4);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
    uVar5 = *(undefined4 *)(iVar4 + 0x14);
    uVar6 = *(undefined4 *)(iVar4 + 0x18);
    *puVar2 = *(undefined4 *)(iVar4 + 0x10);
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = iVar4 + -6;
    puVar2[4] = uVar5;
    puVar2[5] = uVar5;
    software_interrupt(0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x30,0xb44794);
    (*pcVar1)();
  }
  *(uint *)((int)puVar2 + extraout_r1) = extraout_r1 << 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// WWWBehaviorScript_o* WWWRequest__get_Behavior (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0xb32560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WWWBehaviorScript * WWWRequest::get_Behavior(WWWRequest *__this,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r3;
  uint extraout_r12;
  uint extraout_r12_00;
  uint uVar4;
  byte in_CY;
  char cVar5;
  undefined4 in_cr0;
  
  iVar1 = (int)method + ((uint)in_CY << 0x1f | (uint)__this >> 1);
  cVar5 = SBORROW4(iVar1,iVar1);
  iVar1 = func_0x008c2670(0);
  iVar3 = iVar1 >> 0x20;
  iVar2 = extraout_r3 >> 0x20;
  uVar4 = extraout_r12;
  do {
    iVar3 = func_0x00808958(iVar2,iVar3 + (uVar4 >> 2 | uVar4 << 0x1e));
    uVar4 = extraout_r12_00;
    while (iVar1 < 0) {
      do {
      } while (cVar5 != '\0');
      cVar5 = SBORROW4(iVar3,iVar3 << 0x1a);
      coprocessor_loadlong(0,in_cr0,uVar4);
      uVar4 = uVar4 - 0xbc;
    }
    iVar2 = (iVar3 << 0x1a) >> 1;
  } while( true );
}



// void WWWRequest__set_Behavior (WWWRequest_o* __this, WWWBehaviorScript_o* value, const MethodInfo* method);
// RVA 0xb32568

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::set_Behavior(WWWRequest *__this,WWWBehaviorScript *value,void *method)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int unaff_r5;
  uint extraout_r12;
  uint in_r12;
  char in_OV;
  undefined4 in_cr0;
  
  iVar2 = (int)&value->klass + unaff_r5 >> 0x20;
  iVar1 = in_r3 >> 0x20;
  do {
    iVar2 = func_0x00808958(iVar1,iVar2 + (in_r12 >> 2 | in_r12 << 0x1e));
    in_r12 = extraout_r12;
    while (unaff_r5 < 0) {
      do {
      } while (in_OV != '\0');
      in_OV = SBORROW4(iVar2,iVar2 << 0x1a);
      coprocessor_loadlong(0,in_cr0,in_r12);
      in_r12 = in_r12 - 0xbc;
    }
    iVar1 = (iVar2 << 0x1a) >> 1;
  } while( true );
}



// BytesBuffer_o* WWWRequest__GetBody (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0xb32578

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00b43c8e) */
/* WARNING: Removing unreachable block (ram,0x00b44908) */
/* WARNING: Removing unreachable block (ram,0x00b43a1a) */
/* WARNING: Removing unreachable block (ram,0x00b44294) */
/* WARNING: Removing unreachable block (ram,0x00b44296) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BytesBuffer * WWWRequest::GetBody(WWWRequest *__this,void *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int unaff_r5;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_r12;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 uStack00000000;
  undefined1 *puStack00000008;
  undefined4 uStack0000000c;
  undefined1 uStack00000010;
  undefined4 uStack00000050;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr10);
  puStack00000008 = &uStack00000010;
  uStack00000000 = *(undefined4 *)(*(ushort *)(unaff_r5 * 2) + 4);
  uStack0000000c = 0xb43756;
  uStack00000050 = *(undefined4 *)(in_r12 + 0x14);
  iVar7 = in_r12 + 0x20;
  iVar4 = iVar7 + (uint)((iVar7 * 0x80 & 0x80000000U) != 0) * -0x80000000;
  piVar3 = (int *)(*(int *)(in_r12 + 0x1c) * 0x200);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar3 = (int)(piVar3 + -0x2f);
  piVar3[1] = (int)(piVar3 + -0x2f);
  puVar2 = (undefined4 *)(uint)*(byte *)(iVar4 + 4);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
    uVar5 = *(undefined4 *)(iVar4 + 0x14);
    uVar6 = *(undefined4 *)(iVar4 + 0x18);
    *puVar2 = *(undefined4 *)(iVar4 + 0x10);
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = iVar4 + -6;
    puVar2[4] = uVar5;
    puVar2[5] = uVar5;
    software_interrupt(0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x30,0xb44794);
    (*pcVar1)();
  }
  *(int *)((int)puVar2 + iVar7) = iVar7 * 0x100;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* WWWRequest__ToBase64String (WWWRequest_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0xb32580

/* WARNING: Instruction at (ram,0x00b42dec) overlaps instruction at (ram,0x00b42dea)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WWWRequest::ToBase64String(WWWRequest *__this,System_String *text,void *method)

{
  int iVar1;
  int unaff_r5;
  uint extraout_r12;
  uint in_r12;
  uint uVar2;
  char cVar3;
  undefined4 in_cr0;
  
  iVar1 = -0x1a700000;
  *(short *)&__this->klass = (short)__this;
  do {
    cVar3 = SBORROW4((int)text,iVar1);
    uVar2 = in_r12 - 0xbc;
    coprocessor_loadlong(0,in_cr0,in_r12);
    while (iVar1 = (int)text << 0x1a, -1 < unaff_r5) {
      text = (System_String *)
             func_0x00808958(iVar1 >> 1,(int)&text->klass + (uVar2 >> 2 | uVar2 << 0x1e));
      uVar2 = extraout_r12;
    }
    do {
      in_r12 = uVar2;
    } while (cVar3 != '\0');
  } while( true );
}



// System_String_o* WWWRequest__Hash (WWWRequest_o* __this, System_String_o* toHash, const MethodInfo* method);
// RVA 0xb327dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WWWRequest::Hash(WWWRequest *__this,System_String *toHash,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* WWWRequest__GetUrl (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0xb329f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WWWRequest::GetUrl(WWWRequest *__this,void *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint extraout_r1;
  int iVar4;
  undefined4 uVar5;
  int unaff_r6;
  undefined4 uVar6;
  
  func_0x00c4885c(0);
  iVar4 = extraout_r1 + (uint)((extraout_r1 & 0x1000000) != 0) * -0x80000000;
  piVar3 = (int *)(unaff_r6 * 0x200);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar3 = (int)(piVar3 + -0x2f);
  piVar3[1] = (int)(piVar3 + -0x2f);
  puVar2 = (undefined4 *)(uint)*(byte *)(iVar4 + 4);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
    uVar5 = *(undefined4 *)(iVar4 + 0x14);
    uVar6 = *(undefined4 *)(iVar4 + 0x18);
    *puVar2 = *(undefined4 *)(iVar4 + 0x10);
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = iVar4 + -6;
    puVar2[4] = uVar5;
    puVar2[5] = uVar5;
    software_interrupt(0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x30,0xb44794);
    (*pcVar1)();
  }
  *(uint *)((int)puVar2 + extraout_r1) = extraout_r1 << 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WWWRequest__ReadData (WWWRequest_o* __this, BytesBuffer_o* bb, const MethodInfo* method);
// RVA 0xb32a80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::ReadData(WWWRequest *__this,BytesBuffer *bb,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WWWRequest__ProcessLogic (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0xb32a84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::ProcessLogic(WWWRequest *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WWWRequest__OnTimeOut (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0xb32a88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::OnTimeOut(WWWRequest *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WWWRequest__OnResponseError (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0xb32a8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::OnResponseError(WWWRequest *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WWWRequest__OnVerifyResponseError (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0xb32a90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::OnVerifyResponseError(WWWRequest *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WWWRequest__OnVerifyFail (WWWRequest_o* __this, int32_t errorCode, const MethodInfo* method);
// RVA 0xb32a94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::OnVerifyFail(WWWRequest *__this,int errorCode,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



