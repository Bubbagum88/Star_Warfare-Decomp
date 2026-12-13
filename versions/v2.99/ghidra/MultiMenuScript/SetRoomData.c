// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__SetRoomData (MultiMenuScript_o* __this, Room_o* room, const MethodInfo* method);
// RVA 0x2a7780

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::SetRoomData(MultiMenuScript *__this,Room *room,void *method)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *in_r3;
  int iVar3;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined8 uVar4;
  undefined8 in_d20;
  undefined8 in_d23;
  undefined8 in_d28;
  
  *in_r3 = 0xe3a00000;
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  puVar2 = (undefined1 *)((uint)((int)__this - (int)room) >> 0xb);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  *puVar2 = (char)puVar2;
  *(undefined4 *)((int)room * 2) = 0x74000000;
  uVar4 = VectorAdd(in_d28,in_d23,1,0);
  SatQ(uVar4,1,0);
  uVar4 = VectorAdd(in_d20,in_d23,1,0);
  SatQ(uVar4,1,0);
  coprocessor_movefromRt(0,5,5,in_cr12,in_cr7);
  uVar1 = coprocessor_movefromRt(0,3,5,in_cr4,in_cr7);
  coprocessor_moveto(0,1,5,uVar1,in_cr12,in_cr7);
  coprocessor_storelong(0,in_cr0,0xe3a002dc);
  coprocessor_load(0,in_cr0,in_r12 + 0x2dc);
  coprocessor_loadlong(0,in_cr0,*(int *)(iRame3a002dc + 0x78) + -0x2e0);
  iVar3 = *(int *)((int)method * 0x200 + 4);
  *(ushort *)((int)method + 0x3a) = (ushort)*(byte *)((int)method + 0x1d);
  *(undefined4 *)(iVar3 * 4 + -0x1e5fb000) = 0xe1a05000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
