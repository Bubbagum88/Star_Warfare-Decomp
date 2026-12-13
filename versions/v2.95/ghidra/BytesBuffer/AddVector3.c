// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BytesBuffer__AddVector3 (BytesBuffer_o* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x18c390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddVector3(BytesBuffer *__this,UnityEngine_Vector3 v,void *method)

{
  int iVar1;
  System_Array *array;
  BytesBuffer *__this_00;
  void *extraout_r1;
  void *extraout_r2;
  void *in_r2;
  void *extraout_r3;
  void *in_r3;
  BytesBuffer *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  void *pvVar2;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar3;
  float extraout_s0;
  float fVar4;
  float extraout_s0_00;
  float f;
  float extraout_s0_01;
  
  fVar4 = v.x;
  while( true ) {
    __this_00 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    puVar3 = (undefined4 *)((int)register0x00000054 + -0x10);
    *puVar3 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    AddFloat(__this_00,fVar4,method);
    AddFloat(__this_00,f,in_r2);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *puVar3 = *puVar3;
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    unaff_r6 = 0x141db18;
    if (cRam0141db18 == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
      fVar4 = extraout_s0_01;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db18 = '\x01';
      fVar4 = extraout_s0;
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      fVar4 = (float)func_0x00e97f1c();
    }
    array = System.BitConverter::GetBytes((void *)0x0,fVar4,in_r3);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    unaff_lr = 0x190391;
    __this = (BytesBuffer *)func_0x00e899f0();
    unaff_r5 = 0;
    method = extraout_r1;
    in_r2 = extraout_r2;
    in_r3 = extraout_r3;
    unaff_r4 = __this_00;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    fVar4 = extraout_s0_00;
  }
  pvVar2 = __this_00->bytes;
  iVar1 = __this_00->offset;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,array);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),pvVar2,iVar1);
  __this_00->offset = __this_00->offset + 4;
  return;
}
