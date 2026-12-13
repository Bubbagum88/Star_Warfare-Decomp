// TowerDefenceBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
