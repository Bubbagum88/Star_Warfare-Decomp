// TowerDefenceBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TowerDefenceBattleHUD___ctor (TowerDefenceBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x18d728

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerDefenceBattleHUD::_ctor
               (TowerDefenceBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  int unaff_r5;
  
  *(short *)(unaff_r5 + 0x32) = (short)stateMgr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool TowerDefenceBattleHUD__Create (TowerDefenceBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x18d7b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TowerDefenceBattleHUD::Create(TowerDefenceBattleHUD *__this,void *method)

{
  uint uVar1;
  int in_r3;
  int unaff_r7;
  
  uVar1 = (uint)*(byte *)((int)method + 0x1e) & (int)method << 3;
  *(undefined2 *)(unaff_r7 + 8) = 0;
  *(short *)(in_r3 * 0x10000000 + 0x20) = (short)uVar1;
  *(uint *)(in_r3 + (int)method * 0x8000) = uVar1;
  if (((int)method << 0x12) >> 1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TowerDefenceBattleHUD__UpdateAllHUD (TowerDefenceBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x18dae0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerDefenceBattleHUD::UpdateAllHUD(TowerDefenceBattleHUD *__this,void *method)

{
  int unaff_r6;
  undefined2 unaff_r7;
  
  *(undefined2 *)(unaff_r6 + 0x32) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



