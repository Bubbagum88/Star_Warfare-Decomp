// DeadState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void DeadState__NextState (DeadState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x139610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeadState::NextState
               (DeadState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(__this);
    return;
  }
  func_0x00e97d5c(&uStack_10,0x25);
  (*(code *)*puStack_c)(uStack_10);
  return;
}
