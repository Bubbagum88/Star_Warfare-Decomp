// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__set_Speed (Player_o* __this, float value, const MethodInfo* method);
// RVA 0x2fb334

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_Speed(Player *__this,float value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint unaff_r4;
  int iVar4;
  int unaff_r5;
  UnityEngine_Object *x;
  int unaff_r6;
  int unaff_r7;
  
  if ((unaff_r7 >> 0x1f & 1U) == 0 || unaff_r7 >> 0x20 == 0) {
    uVar2 = func_0x00bc04b4();
    value = (float)func_0x00bbf534(uVar2,0);
  }
  x = *(UnityEngine_Object **)(unaff_r6 + unaff_r4 * 4 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8(value);
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    iVar4 = *(int *)(unaff_r5 + 0x78);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= unaff_r4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + unaff_r4 * 4 + 0x10);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (pcRam00e74e00 == (code *)0x0) {
      pcVar3 = (code *)func_0x00bebd04(&UNK_00c46721);
      if (pcVar3 == (code *)0x0) {
        uVar2 = func_0x00bc07f0(&UNK_00c46721);
        func_0x00bbf534(uVar2,0);
      }
      pcRam00e74e00 = pcVar3;
    }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e74e00)(iVar4);
    return;
  }
  return;
}
