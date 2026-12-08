// SatanMachineMissileAState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SatanMachineMissileAState___ctor (SatanMachineMissileAState_o* __this, const MethodInfo* method);
// RVA 0x14343c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineMissileAState::_ctor(SatanMachineMissileAState *__this,void *method)

{
  return;
}



// void SatanMachineMissileAState__NextState (SatanMachineMissileAState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x143444

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineMissileAState::NextState
               (SatanMachineMissileAState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  System_String *name;
  float extraout_s0;
  float fVar7;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d5bc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d5bc = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
LAB_001477e4:
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_1c,0x1f,enemy);
    (*(code *)*puStack_18)(uStack_1c);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
LAB_001475b4:
    func_0x00e97d5c(&uStack_1c,0xd,enemy);
    (*(code *)*puStack_18)(uStack_1c,uVar3);
  }
  else {
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar6) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) != *(int *)PTR_DAT_0127dc60) {
      return;
    }
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    name = *(System_String **)(*(int *)(iVar4 + 0x50) + 0x13c);
    func_0x00e97d5c(&uStack_1c,7,enemy);
    (*(code *)*puStack_18)(uStack_1c,name,8,0x3f800000,puStack_18);
    pvVar5 = SatanMachine::get_IsDoLaunchMissile((SatanMachine *)enemy,(void *)0x0);
    if (pvVar5 == (void *)0x0) goto LAB_001477e4;
    fVar7 = extraout_s0;
    if (*(int *)((int)pvVar5 + 0xc) == 0) {
      func_0x00e89b48();
      fVar7 = (float)func_0x00e89944();
    }
    if ((*(char *)((int)pvVar5 + 0x10) == '\0') &&
       (bVar2 = Enemy::AnimationPlayed(enemy,name,fVar7,(void *)0x3e8ccccd), bVar2)) {
      pvVar5 = SatanMachine::get_IsDoLaunchMissile((SatanMachine *)enemy,(void *)0x0);
      if (pvVar5 == (void *)0x0) goto LAB_001477e4;
      if (*(int *)((int)pvVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)pvVar5 + 0x10) = 1;
    }
    else {
      pvVar5 = SatanMachine::get_IsDoLaunchMissile((SatanMachine *)enemy,(void *)0x0);
      if (pvVar5 == (void *)0x0) goto LAB_001477e4;
      fVar7 = extraout_s0_00;
      if (*(uint *)((int)pvVar5 + 0xc) < 2) {
        func_0x00e89b48();
        fVar7 = (float)func_0x00e89944();
      }
      if ((*(char *)((int)pvVar5 + 0x11) == '\0') &&
         (bVar2 = Enemy::AnimationPlayed(enemy,name,fVar7,(void *)0x3ea66666), bVar2)) {
        pvVar5 = SatanMachine::get_IsDoLaunchMissile((SatanMachine *)enemy,(void *)0x0);
        if (pvVar5 == (void *)0x0) goto LAB_001477e4;
        if (*(uint *)((int)pvVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar5 + 0x11) = 1;
      }
      else {
        pvVar5 = SatanMachine::get_IsDoLaunchMissile((SatanMachine *)enemy,(void *)0x0);
        if (pvVar5 == (void *)0x0) goto LAB_001477e4;
        fVar7 = extraout_s0_01;
        if (*(uint *)((int)pvVar5 + 0xc) < 3) {
          func_0x00e89b48();
          fVar7 = (float)func_0x00e89944();
        }
        if ((*(char *)((int)pvVar5 + 0x12) == '\0') &&
           (bVar2 = Enemy::AnimationPlayed(enemy,name,fVar7,(void *)0x3ecccccd), bVar2)) {
          pvVar5 = SatanMachine::get_IsDoLaunchMissile((SatanMachine *)enemy,(void *)0x0);
          if (pvVar5 == (void *)0x0) goto LAB_001477e4;
          if (*(uint *)((int)pvVar5 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)((int)pvVar5 + 0x12) = 1;
        }
        else {
          pvVar5 = SatanMachine::get_IsDoLaunchMissile((SatanMachine *)enemy,(void *)0x0);
          if (pvVar5 == (void *)0x0) goto LAB_001477e4;
          fVar7 = extraout_s0_02;
          if (*(uint *)((int)pvVar5 + 0xc) < 4) {
            func_0x00e89b48();
            fVar7 = (float)func_0x00e89944();
          }
          if ((*(char *)((int)pvVar5 + 0x13) == '\0') &&
             (bVar2 = Enemy::AnimationPlayed(enemy,name,fVar7,(void *)0x3ef33333), bVar2)) {
            pvVar5 = SatanMachine::get_IsDoLaunchMissile((SatanMachine *)enemy,(void *)0x0);
            if (pvVar5 == (void *)0x0) goto LAB_001477e4;
            if (*(uint *)((int)pvVar5 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)((int)pvVar5 + 0x13) = 1;
          }
          else {
            pvVar5 = SatanMachine::get_IsDoLaunchMissile((SatanMachine *)enemy,(void *)0x0);
            if (pvVar5 == (void *)0x0) goto LAB_001477e4;
            fVar7 = extraout_s0_03;
            if (*(uint *)((int)pvVar5 + 0xc) < 5) {
              func_0x00e89b48();
              fVar7 = (float)func_0x00e89944();
            }
            if ((*(char *)((int)pvVar5 + 0x14) == '\0') &&
               (bVar2 = Enemy::AnimationPlayed(enemy,name,fVar7,(void *)0x3f0a3d71), bVar2)) {
              pvVar5 = SatanMachine::get_IsDoLaunchMissile((SatanMachine *)enemy,(void *)0x0);
              if (pvVar5 == (void *)0x0) goto LAB_001477e4;
              if (*(uint *)((int)pvVar5 + 0xc) < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar5 + 0x14) = 1;
            }
            else {
              pvVar5 = SatanMachine::get_IsDoLaunchMissile((SatanMachine *)enemy,(void *)0x0);
              if (pvVar5 == (void *)0x0) goto LAB_001477e4;
              fVar7 = extraout_s0_04;
              if (*(uint *)((int)pvVar5 + 0xc) < 6) {
                func_0x00e89b48();
                fVar7 = (float)func_0x00e89944();
              }
              if ((*(char *)((int)pvVar5 + 0x15) != '\0') ||
                 (bVar2 = Enemy::AnimationPlayed(enemy,name,fVar7,(void *)0x3f200000),
                 fVar7 = extraout_s0_05, !bVar2)) {
                bVar2 = Enemy::AnimationPlayed(enemy,name,fVar7,(void *)0x3f800000);
                if (!bVar2) {
                  return;
                }
                SatanMachine::ResetMissile((SatanMachine *)enemy,(void *)0x0);
                SatanMachine::SetIdleTimeNow((SatanMachine *)enemy,(void *)0x0);
                puVar1 = PTR_DAT_0127cac4;
                iVar4 = *(int *)PTR_DAT_0127cac4;
                if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar4 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar4 = *(int *)puVar1;
                }
                uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
                goto LAB_001475b4;
              }
              pvVar5 = SatanMachine::get_IsDoLaunchMissile((SatanMachine *)enemy,(void *)0x0);
              if (pvVar5 == (void *)0x0) goto LAB_001477e4;
              if (*(uint *)((int)pvVar5 + 0xc) < 6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar5 + 0x15) = 1;
            }
          }
        }
      }
    }
    SatanMachine::LaunchMissile((SatanMachine *)enemy,(void *)0x0);
  }
  return;
}



// void SatanMachineMissileAState__OnHit (SatanMachineMissileAState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1437e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineMissileAState::OnHit(SatanMachineMissileAState *__this,Enemy *enemy,void *method)

{
  return;
}



