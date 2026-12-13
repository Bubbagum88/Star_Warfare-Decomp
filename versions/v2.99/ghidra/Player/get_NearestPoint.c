// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// WayPoint_o* Player__get_NearestPoint (Player_o* __this, const MethodInfo* method);
// RVA 0x2fac08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WayPoint * Player::get_NearestPoint(Player *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  code *pcVar3;
  WayPoint *pWVar4;
  int in_r2;
  int in_r3;
  int iVar5;
  int unaff_r6;
  void *pvVar6;
  UnityEngine_Object *x;
  
  if (cRam00e729da == '\0') {
    func_0x00b9583c(0x1f10,method,unaff_r6 << 2,in_r3 + 0x33,in_r2 << 2);
    cRam00e729da = '\x01';
  }
  pvVar6 = __this->powerObj;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(void **)((int)pvVar6 + 0xc) <= method) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  x = *(UnityEngine_Object **)((int)pvVar6 + (int)method * 4 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar6 = __this->powerObj;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(void **)((int)pvVar6 + 0xc) <= method) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar5 = *(int *)((int)pvVar6 + (int)method * 4 + 0x10);
    if (iVar5 == 0) {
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
    pWVar4 = (WayPoint *)(*pcRam00e74e00)(iVar5);
    return pWVar4;
  }
  return (WayPoint *)0x0;
}
