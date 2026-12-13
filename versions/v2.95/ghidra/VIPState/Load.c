// VIPState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VIPState__Load (VIPState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x151598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::Load(VIPState *__this,System_IO_BinaryReader *br,void *method)

{
  int iVar1;
  BytesBuffer *__this_00;
  System_Array *array;
  int iVar2;
  BytesBuffer *method_00;
  int extraout_r1;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  void *pvVar3;
  undefined4 unaff_r11;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = (int)register0x00000054 + -8;
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_18,0x13,br);
    iVar1 = (*(code *)*uStack_14)(uStack_18);
    __this->maxKills = iVar1;
    func_0x00e97d5c(&uStack_18,0x13,br);
    iVar1 = (*(code *)*uStack_14)(uStack_18);
    __this->maxTotalKills = iVar1;
    func_0x00e97d5c(&uStack_18,0x13,br);
    iVar1 = (*(code *)*uStack_14)(uStack_18);
    __this->wins = iVar1;
    func_0x00e97d5c(&uStack_18,0x13,br);
    iVar1 = (*(code *)*uStack_14)(uStack_18);
    __this->loses = iVar1;
    func_0x00e97d5c(&uStack_18,0x13,br);
    iVar1 = (*(code *)*uStack_14)(uStack_18);
    __this->score = iVar1;
    return;
  }
  uVar5 = func_0x00e899f0();
  __this_00 = (BytesBuffer *)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  uStack_1c = 0x155611;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddInt(__this_00,*(int *)(iVar2 + 8),(void *)0x0);
  BytesBuffer::AddInt(__this_00,*(int *)(iVar2 + 0xc),(void *)0x0);
  BytesBuffer::AddInt(__this_00,*(int *)(iVar2 + 0x10),(void *)0x0);
  BytesBuffer::AddInt(__this_00,*(int *)(iVar2 + 0x14),(void *)0x0);
  iVar2 = *(int *)(iVar2 + 0x18);
  puVar4 = &uStack_18;
  while( true ) {
    puVar4[-1] = uStack_1c;
    puVar4[-2] = iVar1;
    puVar4[-3] = unaff_r6;
    puVar4[-4] = 0;
    puVar4[-5] = __this;
    puVar4[-6] = unaff_r11;
    puVar4[-7] = unaff_r8;
    unaff_r6 = 0x141db20;
    if (cRam0141db20 == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db20 = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    array = System.BitConverter::GetBytes((void *)0x0,iVar2,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    uVar5 = func_0x00e899f0();
    method_00 = (BytesBuffer *)((ulonglong)uVar5 >> 0x20);
    puVar4[-10] = 0x189dd1;
    puVar4[-0xb] = puVar4 + -2;
    puVar4[-0xc] = __this_00;
    iVar2 = UserState::GetCash((UserState *)uVar5,method_00);
    if (method_00 == (BytesBuffer *)0x0) {
      func_0x00e899f0();
      iVar2 = extraout_r1;
    }
    __this = (VIPState *)puVar4[-0xc];
    iVar1 = puVar4[-0xb];
    uStack_1c = puVar4[-10];
    puVar4 = puVar4 + -9;
    __this_00 = method_00;
  }
  pvVar3 = __this_00->bytes;
  iVar1 = __this_00->offset;
  func_0x00e97d5c(puVar4 + -9,9,array);
  (**(code **)puVar4[-8])(puVar4[-9],pvVar3,iVar1);
  __this_00->offset = __this_00->offset + 4;
  return;
}
