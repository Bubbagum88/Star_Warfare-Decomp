// DeadState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeadState__NextState (DeadState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x353b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeadState::NextState
               (DeadState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  if (enemy == (Enemy *)0x0) {
    deltaTime = (float)func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00363b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x1dc))
            (deltaTime,enemy,*(undefined4 *)((int)enemy->klass + 0x1e0));
  return;
}
