// Tank - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// EnemyState_o* Tank__EnterSpecialState (Tank_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1473ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Tank::EnterSpecialState(Tank *__this,float deltaTime,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  short enemyID;
  undefined4 uVar5;
  undefined4 extraout_r0;
  int iVar6;
  GameApp *pGVar7;
  GameMode *pGVar8;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_00;
  NetworkManager *__this_01;
  EnemyState *pEVar9;
  void *method_01;
  void *method_02;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  ulonglong uVar10;
  UnityEngine_Vector3 speed;
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141d63c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar5;
    cRam0141d63c = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastRushingTime),2,0x20);
  if ((10.0 < (float)uVar1) &&
     (bVar4 = CouldRush(__this,method_01), puVar3 = PTR_DAT_0127cb14, bVar4)) {
    iVar6 = *(int *)PTR_DAT_0127cb14;
    uVar10 = (ulonglong)CONCAT14(*(byte *)(iVar6 + 0xad),iVar6);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
       (uVar10 = CONCAT44(*(int *)(iVar6 + 0x60),iVar6), *(int *)(iVar6 + 0x60) == 0)) {
      uVar10 = func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)uVar10,(void *)(uVar10 >> 0x20));
    pGVar8 = (GameMode *)0x0;
    if (pGVar7 != (GameApp *)0x0) {
      pGVar8 = pGVar7->gameMode;
    }
    if (pGVar7 == (GameApp *)0x0 || pGVar8 == (GameMode *)0x0) goto LAB_0014b550;
    if (pGVar8-><TypeOfNetwork>k__BackingField != 0) {
      enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
      method_00 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
LAB_0014b550:
        uVar5 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pEVar9 = (EnemyState *)(*pcRam014249f4)(uVar5);
        return pEVar9;
      }
      UnityEngine.Transform::get_position(&UStack_34,method_00);
      UVar2 = UnityEngine.Vector3::get_zero(auStack_40,(void *)0x0);
      __this_00 = (EnemyStateRequest *)
                  func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      speed.y = (float)extraout_s4;
      speed.x = (float)extraout_s3;
      speed.z = extraout_s5;
      UVar2.y = (float)extraout_s1_00;
      UVar2.x = (float)extraout_s0;
      UVar2.z = extraout_s2;
      EnemyStateRequest::_ctor(__this_00,enemyID,4,UVar2,speed,UStack_34.klass);
      iVar6 = *(int *)puVar3;
      uVar10 = (ulonglong)CONCAT14(*(byte *)(iVar6 + 0xad),iVar6);
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
         (uVar10 = CONCAT44(*(int *)(iVar6 + 0x60),iVar6), *(int *)(iVar6 + 0x60) == 0)) {
        uVar10 = func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)uVar10,(void *)(uVar10 >> 0x20));
      __this_01 = (NetworkManager *)0x0;
      if (pGVar7 != (GameApp *)0x0) {
        __this_01 = pGVar7->networkMgr;
      }
      if (pGVar7 == (GameApp *)0x0 || __this_01 == (NetworkManager *)0x0) goto LAB_0014b550;
      NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
    }
    puVar3 = PTR_DAT_0127df60;
    __this->rushCollidesWall = false;
    iVar6 = *(int *)puVar3;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    uVar5 = **(undefined4 **)(iVar6 + 0x50);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar5);
    OnStartRush(__this,method_02);
  }
  return (EnemyState *)0x0;
}
