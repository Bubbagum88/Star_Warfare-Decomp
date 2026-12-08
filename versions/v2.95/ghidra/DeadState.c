// DeadState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DeadState___ctor (DeadState_o* __this, const MethodInfo* method);
// RVA 0x139608

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeadState::_ctor(DeadState *__this,void *method)

{
  return;
}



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



// void DeadState__OnHit (DeadState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x139634

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeadState::OnHit(DeadState *__this,Enemy *enemy,void *method)

{
  return;
}



