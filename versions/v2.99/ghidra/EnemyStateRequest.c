// EnemyStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyStateRequest___ctor (EnemyStateRequest_o* __this, int16_t enemyID, uint8_t state, UnityEngine_Vector3_o pos, int32_t targetID, const MethodInfo* method);
// RVA 0x21a5d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyStateRequest::_ctor
               (EnemyStateRequest *__this,short enemyID,byte state,UnityEngine_Vector3 pos,
               int targetID,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void EnemyStateRequest___ctor (EnemyStateRequest_o* __this, int16_t enemyID, uint8_t state, UnityEngine_Vector3_o pos, uint8_t targetPointID, const MethodInfo* method);
// RVA 0x231864

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyStateRequest::_ctor
               (EnemyStateRequest *__this,short enemyID,byte state,UnityEngine_Vector3 pos,
               byte targetPointID,void *method)

{
  undefined8 extraout_var;
  
  do {
    pos.x = (float)func_0xffef0a00(pos.x,0,0x60,0x98,0xb0);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  } while( true );
}



// void EnemyStateRequest___ctor (EnemyStateRequest_o* __this, int16_t enemyID, uint8_t state, int32_t stateIndex, int32_t targetID, const MethodInfo* method);
// RVA 0x2318dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyStateRequest::_ctor
               (EnemyStateRequest *__this,short enemyID,byte state,int stateIndex,int targetID,
               void *method)

{
  do {
    func_0xffef0a00(0,0x60,0x98,0xb0);
  } while( true );
}



// System_Byte_array* EnemyStateRequest__GetBytes (EnemyStateRequest_o* __this, const MethodInfo* method);
// RVA 0x231914

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemyStateRequest::GetBytes(EnemyStateRequest *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  int unaff_r6;
  
  *(short *)(unaff_r6 + 0x34) = (short)__this;
  func_0xfff62838(__this,&__this[0x2f55556].monitor,in_r2,in_r3,0xe3540000);
  do {
    func_0xffef0a00(0,0x60,0x98,0xb0);
  } while( true );
}



