// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x30d220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::_cctor(void *__this,void *method)

{
  IdleState *__this_00;
  RunState *__this_01;
  GetHurtState *__this_02;
  AttackState *__this_03;
  PlayerDeadState *__this_04;
  PlayerKnockedState *__this_05;
  PlayerGravityForceState *__this_06;
  WinState *__this_07;
  PlayerLoseState *__this_08;
  PlayerWaitRebirthState *__this_09;
  PlayerWaitVSRebirthState *__this_10;
  
  if (cRam00e72a03 == '\0') {
    func_0x00b9583c(0x1ef2);
    method = (void *)0x1;
    cRam00e72a03 = '\x01';
  }
  __this_00 = (IdleState *)func_0x00bcd2dc(_DAT_00e65844,method);
  IdleState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(_DAT_00e65018 + 0x50) = __this_00;
  __this_01 = (RunState *)func_0x00bcd2dc(_DAT_00e65848);
  RunState::_ctor(__this_01,(void *)0x0);
  *(RunState **)(*(int *)(_DAT_00e65018 + 0x50) + 4) = __this_01;
  __this_02 = (GetHurtState *)func_0x00bcd2dc(_DAT_00e6584c);
  GetHurtState::_ctor(__this_02,(void *)0x0);
  *(GetHurtState **)(*(int *)(_DAT_00e65018 + 0x50) + 8) = __this_02;
  __this_03 = (AttackState *)func_0x00bcd2dc(_DAT_00e65850);
  AttackState::_ctor(__this_03,(void *)0x0);
  *(AttackState **)(*(int *)(_DAT_00e65018 + 0x50) + 0xc) = __this_03;
  __this_04 = (PlayerDeadState *)func_0x00bcd2dc(_DAT_00e65854);
  PlayerDeadState::_ctor(__this_04,(void *)0x0);
  *(PlayerDeadState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x10) = __this_04;
  __this_05 = (PlayerKnockedState *)func_0x00bcd2dc(_DAT_00e65858);
  PlayerKnockedState::_ctor(__this_05,(void *)0x0);
  *(PlayerKnockedState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x14) = __this_05;
  __this_06 = (PlayerGravityForceState *)func_0x00bcd2dc(_DAT_00e6585c);
  PlayerGravityForceState::_ctor(__this_06,(void *)0x0);
  *(PlayerGravityForceState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x18) = __this_06;
  __this_07 = (WinState *)func_0x00bcd2dc(_DAT_00e65860);
  WinState::_ctor(__this_07,(void *)0x0);
  *(WinState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x1c) = __this_07;
  __this_08 = (PlayerLoseState *)func_0x00bcd2dc(_DAT_00e65864);
  PlayerLoseState::_ctor(__this_08,(void *)0x0);
  *(PlayerLoseState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x20) = __this_08;
  __this_09 = (PlayerWaitRebirthState *)func_0x00bcd2dc(_DAT_00e65868);
  PlayerWaitRebirthState::_ctor(__this_09,(void *)0x0);
  *(PlayerWaitRebirthState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x24) = __this_09;
  __this_10 = (PlayerWaitVSRebirthState *)func_0x00bcd2dc(_DAT_00e6586c);
  PlayerWaitVSRebirthState::_ctor(__this_10,(void *)0x0);
  *(PlayerWaitVSRebirthState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x28) = __this_10;
  return;
}
