// PathFinding - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Transform_o* PathFinding__GetNextWayPoint (PathFinding_o* __this, UnityEngine_Vector3_o enemyPos, UnityEngine_Vector3_o playerPos, Player_o* target, const MethodInfo* method);
// RVA 0x103618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
PathFinding::GetNextWayPoint
          (PathFinding *__this,UnityEngine_Vector3 enemyPos,UnityEngine_Vector3 playerPos,
          Player *target,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  UnityEngine_Transform *pUVar4;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  float fVar5;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float fVar6;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float fVar7;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 playerPos_00;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  PathFinding *pPStack_48;
  Player *pPStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  fVar7 = playerPos.z;
  fVar6 = playerPos.y;
  fVar5 = playerPos.x;
  if (cRam0141cf40 == '\0') {
    uVar1 = func_0x00e8e864(0x8000012c);
    enemyPos.y = (float)(int)extraout_var;
    enemyPos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    enemyPos.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d848 = uVar1;
    cRam0141cf40 = '\x01';
    fVar5 = extraout_s3;
    fVar6 = extraout_s4;
    fVar7 = extraout_s5;
  }
  if (__this->path == (void *)0x0) {
LAB_00107676:
    playerPos_00.y = fVar6;
    playerPos_00.x = fVar5;
    playerPos_00.z = fVar7;
    pvVar3 = FindPath(__this,enemyPos,playerPos_00,target,method);
    __this->path = pvVar3;
    if (pvVar3 != (void *)0x0) {
      func_0x00e97d5c(&uStack_24,4);
      iVar2 = (*(code *)*puStack_20)(uStack_24);
      if (0 < iVar2) {
        pvVar3 = __this->path;
        if (pvVar3 == (void *)0x0) {
          iVar2 = func_0x00e899f0();
          uStack_3c = 0x1076c5;
          pUVar4 = (UnityEngine_Transform *)(uint)bRam0141cf44;
          pPStack_48 = __this;
          pPStack_44 = target;
          piStack_40 = (int *)((int)register0x00000054 + -8);
          if (pUVar4 == (UnityEngine_Transform *)0x0) {
            uVar1 = func_0x00e8e864(0x8000012d);
            *(undefined4 *)PTR_DAT_0127d84c = uVar1;
            pUVar4 = (UnityEngine_Transform *)0x1;
            bRam0141cf44 = 1;
          }
          if (*(int *)(iVar2 + 0x14) == 0) {
            return pUVar4;
          }
          func_0x00e97d5c(&uStack_50,4);
          pUVar4 = (UnityEngine_Transform *)(*(code *)*puStack_4c)(uStack_50);
          if ((int)pUVar4 < 1) {
            return pUVar4;
          }
          if (*(void **)(iVar2 + 0x14) != (void *)0x0) {
            pUVar4 = System.Collections.Generic.Stack<RBTree.Node>::Pop
                               (*(void **)(iVar2 + 0x14),*(void **)PTR_DAT_0127d84c);
            return pUVar4;
          }
          iVar2 = func_0x00e899f0();
          uStack_54 = 0x10772f;
          if (*(int *)(iVar2 + 0x14) != 0) {
            ppiStack_58 = &piStack_40;
            func_0x00e97d5c(&uStack_60,4);
            iVar2 = (*(code *)*puStack_5c)(uStack_60);
            if (0 < iVar2) {
              return (UnityEngine_Transform *)0x1;
            }
          }
          return (UnityEngine_Transform *)0x0;
        }
        goto LAB_001076a2;
      }
    }
    pUVar4 = (UnityEngine_Transform *)0x0;
  }
  else {
    func_0x00e97d5c(&uStack_24,4);
    iVar2 = (*(code *)*puStack_20)(uStack_24);
    enemyPos.y = (float)(int)extraout_var_00;
    enemyPos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    enemyPos.x = extraout_s0_00;
    fVar5 = extraout_s3_00;
    fVar6 = extraout_s4_00;
    fVar7 = extraout_s5_00;
    if (iVar2 < 1) goto LAB_00107676;
    pvVar3 = __this->path;
    if (pvVar3 == (void *)0x0) {
      enemyPos.x = (float)func_0x00e899f0();
      enemyPos.y = (float)(int)extraout_var_01;
      enemyPos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      fVar5 = extraout_s3_01;
      fVar6 = extraout_s4_01;
      fVar7 = extraout_s5_01;
      goto LAB_00107676;
    }
LAB_001076a2:
    pUVar4 = System.Collections.Generic.Stack<RBTree.Node>::Peek(pvVar3,*(void **)PTR_DAT_0127d848);
  }
  return pUVar4;
}
