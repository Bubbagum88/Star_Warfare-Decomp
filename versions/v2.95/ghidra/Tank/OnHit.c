// Tank - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Tank__OnHit (Tank_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x146914

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnHit(Tank *__this,DamageProperty *dp,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 *puVar5;
  EnemyState *pEVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d628 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar3;
    cRam0141d628 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  pEVar6 = __this->state;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (pEVar6 != (EnemyState *)**(undefined4 **)(iVar4 + 0x50)) {
    __this->beWokeUp = true;
    puVar2 = PTR_DAT_0127df60;
    if (dp == (DamageProperty *)0x0) {
      iVar4 = func_0x00e899f0();
      *(undefined1 *)(iVar4 + 0xe0) = 0;
      return;
    }
    __this->hp = __this->hp - dp->damage;
    __this->criticalAttacked = false;
    iVar4 = *(int *)puVar2;
    pEVar6 = __this->state;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    puVar5 = *(undefined4 **)(iVar4 + 0x50);
    if (pEVar6 != (EnemyState *)*puVar5) {
      pEVar6 = __this->state;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        puVar5 = *(undefined4 **)(*(int *)puVar2 + 0x50);
      }
      if (pEVar6 != (EnemyState *)puVar5[1]) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar7 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_s1,__this->lastGotHitStateTime),2,0x20);
        if (10.0 < (float)uVar7) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->gotHitTime = extraout_r0_00;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->lastGotHitStateTime = extraout_r0_01;
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
          func_0x00e97d5c(&uStack_20,0xd,__this);
          (*(code *)*puStack_1c)(uStack_20,uVar3);
        }
      }
    }
  }
  return;
}
