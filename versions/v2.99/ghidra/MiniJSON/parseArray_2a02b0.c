// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_ArrayList_o* MiniJSON__parseArray (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x2a02b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x002b1204) overlaps instruction at (ram,0x002b1202)
    */
/* WARNING: Removing unreachable block (ram,0x002b11f8) */
/* WARNING: Removing unreachable block (ram,0x002b2236) */
/* WARNING: Removing unreachable block (ram,0x002b1b36) */
/* WARNING: Removing unreachable block (ram,0x002b1204) */
/* WARNING: Removing unreachable block (ram,0x002b0942) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_ArrayList * MiniJSON::parseArray(void *__this,void *json,int *index,void *method)

{
  undefined4 *unaff_r5;
  undefined4 in_cr0;
  
  uRam1a800000 = 0;
  *unaff_r5 = &piRam8d400000;
  unaff_r5[1] = 0xe3500000;
  index[-0x1cb00000] = (int)method;
  index[-0x1cafffff] = (int)&piRam8d400000;
  index[-0x1caffffe] = -0x1cb00000;
  uRam8d40000c = 0xe3500000;
  uRame3500010 = 0x3005;
  coprocessor_storelong(0,in_cr0,0x8d4002e0);
  piRam8d400000 = index + -0x1caffffd;
  pvRam8d400004 = method;
  puRam8d400008 = unaff_r5 + 2;
  return (System_Collections_ArrayList *)0x380;
}
