// FlyDiveState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyDiveState__NextState (FlyDiveState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x23aa00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyDiveState::NextState
               (FlyDiveState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  int iVar1;
  Dragon *__this_00;
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar2;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar3;
  float extraout_s5;
  float extraout_s5_00;
  float fVar4;
  UnityEngine_Vector3 b;
  undefined4 uVar5;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  UnityEngine_Transform *pUStack_50;
  UnityEngine_Animation *pUStack_4c;
  UnityEngine_Rigidbody *pUStack_48;
  UnityEngine_Transform UStack_40;
  undefined1 auStack_34 [8];
  UnityEngine_GameObject *pUStack_2c;
  UnityEngine_Transform *pUStack_28;
  UnityEngine_Animation *pUStack_24;
  UnityEngine_Rigidbody *pUStack_20;
  
  if (cRam00e7264d == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1214);
    cRam00e7264d = '\x01';
  }
  pUStack_20 = (UnityEngine_Rigidbody *)0x0;
  pUStack_24 = (UnityEngine_Animation *)0x0;
  pUStack_28 = (UnityEngine_Transform *)0x0;
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
    iVar1 = iRam00000074;
    func_0x00bbf674();
    if (0 < iVar1) {
      return;
    }
  }
  else if (0 < enemy->hp) {
    if ((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e65268 + 0xac)) {
      return;
    }
    __this_00 = (Dragon *)enemy;
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 + -4
                ) != _DAT_00e65268) {
      __this_00 = (Dragon *)0x0;
    }
    if (__this_00 == (Dragon *)0x0) {
      return;
    }
    method_00 = enemy->enemyTransform;
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      deltaTime = (float)func_0x00ba83b8();
    }
    (**(code **)((int)__this_00->klass + 0xe4))
              (deltaTime,__this_00,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x94),2,
               *(undefined4 *)((int)__this_00->klass + 0xe8));
    Dragon::Dive(__this_00,(void *)0x0);
    Dragon::CheckRushHit(__this_00,(void *)0x0);
    iVar1 = (**(code **)((int)__this_00->klass + 0x214))
                      (__this_00,*(undefined4 *)((int)__this_00->klass + 0x218));
    if (iVar1 != 1) {
      return;
    }
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this_00->klass + 0x11c))
              (__this_00,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x14),
               *(undefined4 *)((int)__this_00->klass + 0x120));
    Dragon::get_RushTargetPos((Dragon *)auStack_34,__this_00);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_position(&UStack_40,method_00);
    uVar2 = extraout_s3;
    uVar3 = extraout_s4;
    fVar4 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar2 = extraout_s3_00;
      uVar3 = extraout_s4_00;
      fVar4 = extraout_s5_00;
    }
    uVar5 = 0;
    b.y = (float)uVar3;
    b.x = (float)uVar2;
    b.z = fVar4;
    UnityEngine.Vector3::op_Subtraction(&pUStack_50,a,b,(void *)0x0);
    pUStack_28 = pUStack_50;
    pUStack_24 = pUStack_4c;
    pUStack_20 = pUStack_48;
    func_0x00ae8d14(&fStack_5c,&pUStack_28,0,pUStack_4c,pUStack_2c,UStack_40.klass,UStack_40.monitor
                    ,UStack_40.m_CachedPtr,uVar5);
    (__this_00->dir).x = fStack_5c;
    (__this_00->dir).y = fStack_58;
    (__this_00->dir).z = fStack_54;
    return;
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
