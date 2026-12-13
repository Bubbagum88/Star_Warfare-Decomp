// CoopState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopState__SetState (CoopState_o* __this, IBattleState_o* state, const MethodInfo* method);
// RVA 0x150f94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::SetState(CoopState *__this,void *state,void *method)

{
  int iVar1;
  BytesBuffer *__this_00;
  int iVar2;
  System_Array *array;
  undefined4 uVar3;
  BytesBuffer *method_00;
  int extraout_r1;
  undefined4 uVar4;
  undefined4 unaff_r8;
  void *pvVar5;
  undefined4 unaff_r11;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined4 uStack_18;
  
  iVar2 = (int)register0x00000054 + -8;
  uVar4 = 0x141d754;
  if (cRam0141d754 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127de08;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x25b);
    *(undefined4 *)PTR_DAT_0127de08 = uVar3;
    cRam0141d754 = '\x01';
  }
  iVar1 = func_0x00151728(state,uVar3);
  if (iVar1 != 0) {
    __this->maxKills = *(int *)(iVar1 + 0xc);
    __this->maxTotalKills = *(int *)(iVar1 + 8);
    return;
  }
  uVar7 = func_0x00e899f0();
  __this_00 = (BytesBuffer *)((ulonglong)uVar7 >> 0x20);
  uStack_18 = 0x154ff3;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddInt(__this_00,*(int *)((int)uVar7 + 0xc),(void *)0x0);
  iVar1 = *(int *)((int)uVar7 + 8);
  puVar6 = (undefined1 *)((int)register0x00000054 + -0x14);
  while( true ) {
    *(undefined4 *)(puVar6 + -4) = uStack_18;
    *(int *)(puVar6 + -8) = iVar2;
    *(undefined4 *)(puVar6 + -0xc) = uVar4;
    *(void **)(puVar6 + -0x10) = state;
    *(CoopState **)(puVar6 + -0x14) = __this;
    *(undefined4 *)(puVar6 + -0x18) = unaff_r11;
    *(undefined4 *)(puVar6 + -0x1c) = unaff_r8;
    uVar4 = 0x141db20;
    if (cRam0141db20 == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar2 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar2;
      cRam0141db20 = '\x01';
    }
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    array = System.BitConverter::GetBytes((void *)0x0,iVar1,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    uVar7 = func_0x00e899f0();
    method_00 = (BytesBuffer *)((ulonglong)uVar7 >> 0x20);
    *(undefined4 *)(puVar6 + -0x28) = 0x189dd1;
    *(int *)(puVar6 + -0x2c) = (int)puVar6 + -8;
    *(BytesBuffer **)(puVar6 + -0x30) = __this_00;
    iVar1 = UserState::GetCash((UserState *)uVar7,method_00);
    if (method_00 == (BytesBuffer *)0x0) {
      func_0x00e899f0();
      iVar1 = extraout_r1;
    }
    __this = *(CoopState **)(puVar6 + -0x30);
    iVar2 = *(int *)(puVar6 + -0x2c);
    uStack_18 = *(undefined4 *)(puVar6 + -0x28);
    puVar6 = puVar6 + -0x24;
    state = (void *)0x0;
    __this_00 = method_00;
  }
  pvVar5 = __this_00->bytes;
  iVar2 = __this_00->offset;
  func_0x00e97d5c((int)puVar6 + -0x24,9,array);
  (*(code *)**(undefined4 **)(puVar6 + -0x20))(*(undefined4 *)(puVar6 + -0x24),pvVar5,iVar2);
  __this_00->offset = __this_00->offset + 4;
  return;
}
