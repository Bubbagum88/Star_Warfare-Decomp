// EnemyMoveRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyMoveRequest___ctor (EnemyMoveRequest_o* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o targetPos, int16_t enemyID, int32_t targetID, bool fly, const MethodInfo* method);
// RVA 0x1ab48c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyMoveRequest::_ctor
               (EnemyMoveRequest *__this,UnityEngine_Vector3 pos,UnityEngine_Vector3 targetPos,
               short enemyID,int targetID,bool fly,void *method)

{
  undefined8 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s5;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  short in_stack_0000000c;
  int in_stack_00000010;
  bool in_stack_00000014;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  uVar4 = FloatVectorMult(CONCAT44((int)enemyID,(int)enemyID),0x4120000041200000,2,0x20);
  __this->enemyID = in_stack_0000000c;
  uVar3 = FloatVectorMult(CONCAT44(targetID,targetID),0x4120000041200000,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(extraout_s1,method),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar4,0,0,3,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar5 = FloatVectorMult((ulonglong)CONCAT14(fly,(uint)fly),0x4120000041200000,2,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s5,in_stack_00000004),0x4120000041200000,2,0x20);
  uVar6 = FPToFixed(uVar6,0,0,3,0x20);
  uVar2 = FPToFixed(uVar5,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar1 >> 0x20),in_stack_00000008),
                          0x4120000041200000,2,0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  uVar5 = FPToFixed(uVar5,0,0,3,0x20);
  __this->x = (short)uVar1;
  __this->y = (short)uVar3;
  __this->z = (short)uVar2;
  __this->tx = (short)uVar6;
  __this->ty = (short)uVar4;
  __this->tz = (short)uVar5;
  __this->targetID = in_stack_00000010;
  __this->fly = in_stack_00000014;
  return;
}
