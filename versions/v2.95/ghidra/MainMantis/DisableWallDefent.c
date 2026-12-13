// MainMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMantis__DisableWallDefent (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1246a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::DisableWallDefent(MainMantis *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UnityEngine_Renderer *__this_00;
  UnityEngine_SpriteRenderer *pUVar4;
  EnemyBoss *__this_01;
  Timer *__this_02;
  float fVar5;
  UnityEngine_Collider *pUVar6;
  int iVar7;
  MantisInitState *__this_03;
  void *method_00;
  void *extraout_r1;
  
  if (cRam0141d21c == '\0') {
    uVar3 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar3;
    cRam0141d21c = '\x01';
  }
  if ((__this->wallDefentObject != (UnityEngine_GameObject *)0x0) &&
     (__this_00 = UnityEngine.GameObject::get_renderer(__this->wallDefentObject,(void *)0x0),
     __this_00 != (UnityEngine_Renderer *)0x0)) {
    UnityEngine.Renderer::set_enabled(__this_00,false,(void *)0x0);
    if ((__this->wallDefentObject != (UnityEngine_GameObject *)0x0) &&
       (pUVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (__this->wallDefentObject,*(void **)PTR_DAT_0127db80),
       pUVar4 != (UnityEngine_SpriteRenderer *)0x0)) {
      if (pcRam01423d08 == (code *)0x0) {
        pcRam01423d08 = (code *)func_0x00e8c184("UnityEngine.Collider::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004ee6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423d08)(pUVar4,0);
      return;
    }
  }
  __this_01 = (EnemyBoss *)func_0x00e899f0();
  if (cRam0141d220 == '\0') {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f1);
    *(undefined4 *)PTR_DAT_0127dc08 = uVar3;
    cRam0141d220 = '\x01';
  }
  __this_02 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_02,(void *)0x0);
  __this_01[1].spawnCenter.x = (float)__this_02;
  puVar2 = PTR_DAT_0127cc94;
  uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar3);
  fVar5 = (float)func_0x00e860a0(uVar3,2);
  __this_01[1].patrolTarget.z = fVar5;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pUVar6 = (UnityEngine_Collider *)func_0x00e860a0(uVar3,2);
  __this_01[1].collider = pUVar6;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar7 = func_0x00e860a0(uVar3,2);
  __this_01[1].enemyType = iVar7;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  fVar5 = (float)func_0x00e860a0(uVar3,2);
  __this_01[1].lastTarget.x = fVar5;
  puVar2 = PTR_DAT_0127c75c;
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  iVar7 = func_0x00e860a0(uVar3,2);
  __this_01[1].attackDamage = iVar7;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar7 = func_0x00e860a0(uVar3,2);
  __this_01[1].rushDamage = iVar7;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar7 = func_0x00e860a0(uVar3,2);
  __this_01[1].shotDamage = iVar7;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar7 = func_0x00e860a0(uVar3,2);
  __this_01[1].touchDamage = iVar7;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  fVar5 = (float)func_0x00e860a0(uVar3,2);
  __this_01[1].bombRange = fVar5;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar7 = func_0x00e860a0(uVar3,2);
  __this_01[1].score = iVar7;
  puVar2 = PTR_DAT_0127d73c;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127d73c + 0xad);
  method_00 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (method_00 = *(void **)(*(int *)PTR_DAT_0127d73c + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    method_00 = extraout_r1;
  }
  EnemyBoss::_ctor(__this_01,method_00);
  __this_03 = (MantisInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc08);
  MantisInitState::_ctor(__this_03,(void *)0x0);
  **(undefined4 **)(*(int *)puVar2 + 0x50) = __this_03;
  return;
}
