// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__OnHit (Enemy_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x119b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnHit(Enemy *__this,DamageProperty *dp,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  float extraout_r0;
  void *method_00;
  ObjectPool *__this_00;
  undefined4 extraout_r0_00;
  undefined1 extraout_r1;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  EnemyState *pEVar7;
  UnityEngine_Quaternion UVar8;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_6c [16];
  undefined1 auStack_5c [12];
  void *apvStack_50 [3];
  UnityEngine_Transform *pUStack_44;
  UnityEngine_Animation *pUStack_40;
  float fStack_1c;
  UnityEngine_Collider *pUStack_18;
  
  if (cRam0141d124 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar3;
    cRam0141d124 = '\x01';
  }
  pEVar7 = __this->state;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127cac4;
  }
  puVar5 = *(undefined4 **)(iVar3 + 0x50);
  if (pEVar7 != (EnemyState *)*puVar5) {
    pEVar7 = __this->state;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      puVar5 = *(undefined4 **)(*(int *)PTR_DAT_0127cac4 + 0x50);
    }
    if (pEVar7 != (EnemyState *)puVar5[5]) {
      __this->beWokeUp = true;
      if (dp == (DamageProperty *)0x0) {
        method_00 = (void *)func_0x00e899f0();
        if (cRam0141d128 == '\0') {
          uVar6 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
          cRam0141d128 = '\x01';
        }
        *(undefined1 *)((int)method_00 + 0x78) = 1;
        if (*(Timer **)((int)method_00 + 0x1b4) != (Timer *)0x0) {
          bVar2 = Timer::Ready(*(Timer **)((int)method_00 + 0x1b4),(void *)0x0);
          if (!bVar2) {
LAB_0011dd08:
            puVar1 = PTR_DAT_0127cac4;
            iVar3 = *(int *)PTR_DAT_0127cac4;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
            }
            uVar6 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
            func_0x00e97d5c(&pUStack_44,0xd,method_00);
            (*pUStack_40->klass)(pUStack_44,uVar6);
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            *(undefined4 *)((int)method_00 + 200) = extraout_r0_00;
            return;
          }
          if (*(GameWorld **)((int)method_00 + 0x4c) != (GameWorld *)0x0) {
            __this_00 = GameWorld::GetHitBloodPool
                                  (*(GameWorld **)((int)method_00 + 0x4c),(void *)0x0);
            GetPosition((Enemy *)apvStack_50,method_00);
            UnityEngine.Vector3::get_zero(auStack_5c,(void *)0x0);
            UVar8 = UnityEngine.Quaternion::get_identity(auStack_6c,(void *)0x0);
            if (__this_00 != (ObjectPool *)0x0) {
              lookAtRotation.x = UVar8.w;
              lookAtRotation.y = (float)extraout_s4;
              lookAtRotation.z = extraout_s5;
              rotation.y = (float)extraout_s7;
              rotation.x = (float)extraout_s6;
              rotation.w = (float)extraout_s9;
              rotation.z = (float)extraout_s8;
              ObjectPool::CreateObject
                        (__this_00,UVar8._0_12_,lookAtRotation,rotation,apvStack_50[0]);
              if (*(Timer **)((int)method_00 + 0x1b4) != (Timer *)0x0) {
                Timer::Do(*(Timer **)((int)method_00 + 0x1b4),(void *)0x0);
                goto LAB_0011dd08;
              }
            }
          }
        }
        iVar3 = func_0x00e899f0();
        uVar4 = extraout_r1;
        if (*(char *)(iVar3 + 0x1ea) != '\0') {
          uVar4 = 0;
        }
        *(undefined1 *)(iVar3 + 0xe0) = uVar4;
        return;
      }
      __this->hp = __this->hp - dp->damage;
      if (__this-><IsElite>k__BackingField == false) {
        bVar2 = dp->criticalAttack;
      }
      else {
        bVar2 = false;
      }
      __this->criticalAttacked = bVar2;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->gotHitTime = extraout_r0;
      puVar1 = PTR_DAT_0127cac4;
      iVar3 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
      func_0x00e97d5c(&fStack_1c,0xd,__this);
      (*pUStack_18->klass)(fStack_1c,uVar6);
    }
  }
  return;
}
