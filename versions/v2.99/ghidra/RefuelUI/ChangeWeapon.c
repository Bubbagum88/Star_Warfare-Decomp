// RefuelUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RefuelUI__ChangeWeapon (RefuelUI_o* __this, int32_t gunID, const MethodInfo* method);
// RVA 0x394d18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::ChangeWeapon(RefuelUI *__this,int gunID,void *method)

{
  int unaff_r4;
  byte in_CY;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined4 in_s2;
  
  *(RefuelUI **)((int)__this * 2) = __this;
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr14);
  *(undefined4 *)((int)method + (uint)in_CY + unaff_r4 + 0x40) = in_s2;
  coprocessor_function(0xd,1,6,in_cr15,in_cr0,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
