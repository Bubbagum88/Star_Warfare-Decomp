// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Color_o NGUIMath__IntToColor (Il2CppObject* __this, int32_t val, const MethodInfo* method);
// RVA 0x2e23fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUIMath::IntToColor(void *__this,int val,void *method)

{
  int unaff_r6;
  uint unaff_r8;
  undefined4 uVar1;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  
  uVar1 = coprocessor_movefromRt(10,0,3,in_cr0,in_cr7);
  if ((int)(unaff_pc + (unaff_r8 >> 0x18)) < 0) {
    *(uint *)(uint)*(ushort *)(unaff_r6 * 2) = (uint)*(ushort *)(unaff_r6 * 2);
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,uVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
