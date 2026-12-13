// Reaver - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Reaver__OnHit (Reaver_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x12ba2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::OnHit(Reaver *__this,DamageProperty *dp,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 uVar3;
  EnemyState *pEVar4;
  undefined4 extraout_s1;
  undefined8 uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d2fc == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar2;
    cRam0141d2fc = '\x01';
  }
  pEVar4 = __this->state;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  if (pEVar4 != (EnemyState *)**(undefined4 **)(iVar2 + 0x50)) {
    __this->beWokeUp = true;
    if (dp == (DamageProperty *)0x0) {
      iVar2 = func_0x00e899f0();
      *(undefined1 *)(iVar2 + 0xe0) = 0;
      return;
    }
    __this->hp = __this->hp - dp->damage;
    __this->criticalAttacked = false;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar5 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,__this->lastGotHitStateTime),2,0x20);
    if (11.0 < (float)uVar5) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->gotHitTime = extraout_r0_00;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->lastGotHitStateTime = extraout_r0_01;
      puVar1 = PTR_DAT_0127cac4;
      iVar2 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_1c,0xd,__this);
      (*(code *)*puStack_18)(uStack_1c,uVar3);
    }
  }
  return;
}
