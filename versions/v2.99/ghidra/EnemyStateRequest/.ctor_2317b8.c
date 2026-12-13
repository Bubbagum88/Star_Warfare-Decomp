// EnemyStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyStateRequest___ctor (EnemyStateRequest_o* __this, int16_t enemyID, uint8_t state, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o speed, const MethodInfo* method);
// RVA 0x2317b8

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002423b4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyStateRequest::_ctor
               (EnemyStateRequest *__this,short enemyID,byte state,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 speed,void *method)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float extraout_s3;
  float fVar4;
  float extraout_s4;
  float fVar5;
  float extraout_s5;
  
  fVar5 = speed.z;
  fVar4 = speed.y;
  fVar3 = speed.x;
  iVar1 = (int)enemyID;
  uVar2 = 0xf0ea887f;
  iRame1d510fe = iVar1;
  do {
    func_0xffef0a00(pos.x,pos.y,pos.z,fVar3,fVar4,fVar5,0,iVar1,uVar2,method);
    iVar1 = 0x60;
    uVar2 = 0x98;
    method = (void *)0xb0;
    fVar3 = extraout_s3;
    fVar4 = extraout_s4;
    fVar5 = extraout_s5;
  } while( true );
}
