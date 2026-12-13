// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Collider_o* Player__GetCollider (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb4f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Collider * Player::GetCollider(Player *__this,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  UnityEngine_Collider *pUVar5;
  int unaff_r5;
  int iVar6;
  UnityEngine_Object *x;
  undefined4 in_cr8;
  undefined1 uStack00000000;
  uint in_stack_000003c4;
  int in_stack_000003cc;
  
  coprocessor_load(8,in_cr8,&uStack00000000);
  iVar2 = *(int *)(*(byte *)(unaff_r5 + 0xc) + 0x40);
  if (cRam00e729da == '\0') {
    func_0x00b9583c(0x1f10,in_stack_000003c4,in_stack_000003cc << 6,*(byte *)(unaff_r5 + 0xc) + 0x33
                   );
    cRam00e729da = '\x01';
  }
  iVar6 = *(int *)(iVar2 + 0x78);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= in_stack_000003c4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  x = *(UnityEngine_Object **)(iVar6 + in_stack_000003c4 * 4 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    iVar2 = *(int *)(iVar2 + 0x78);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar2 + 0xc) <= in_stack_000003c4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar2 = *(int *)(iVar2 + in_stack_000003c4 * 4 + 0x10);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    if (pcRam00e74e00 == (code *)0x0) {
      pcVar4 = (code *)func_0x00bebd04(&UNK_00c46721);
      if (pcVar4 == (code *)0x0) {
        uVar3 = func_0x00bc07f0(&UNK_00c46721);
        func_0x00bbf534(uVar3,0);
      }
      pcRam00e74e00 = pcVar4;
    }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pUVar5 = (UnityEngine_Collider *)(*pcRam00e74e00)(iVar2);
    return pUVar5;
  }
  return (UnityEngine_Collider *)0x0;
}
