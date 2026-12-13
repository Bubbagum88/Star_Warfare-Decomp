// MainMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMantis__EnableWallDefent (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x124630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::EnableWallDefent(MainMantis *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UnityEngine_Renderer *pUVar4;
  UnityEngine_SpriteRenderer *pUVar5;
  int iVar6;
  EnemyBoss *__this_00;
  Timer *__this_01;
  float fVar7;
  UnityEngine_Collider *pUVar8;
  int iVar9;
  MantisInitState *__this_02;
  void *method_00;
  void *extraout_r1;
  MainMantis *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined1 *puVar10;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  puVar10 = (undefined1 *)((int)register0x00000054 + -0x10);
  iVar9 = (int)register0x00000054 + -8;
  if (cRam0141d218 == '\0') {
    uVar3 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar3;
    cRam0141d218 = '\x01';
  }
  if ((__this->wallDefentObject != (UnityEngine_GameObject *)0x0) &&
     (pUVar4 = UnityEngine.GameObject::get_renderer(__this->wallDefentObject,(void *)0x0),
     pUVar4 != (UnityEngine_Renderer *)0x0)) {
    UnityEngine.Renderer::set_enabled(pUVar4,true,(void *)0x0);
    if ((__this->wallDefentObject != (UnityEngine_GameObject *)0x0) &&
       (pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (__this->wallDefentObject,*(void **)PTR_DAT_0127db80),
       pUVar5 != (UnityEngine_SpriteRenderer *)0x0)) {
      uVar3 = 1;
      __this = unaff_r4;
      iVar9 = unaff_r7;
      puVar10 = (undefined1 *)register0x00000054;
      goto UnityEngine_Collider_set_enabled;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_14 = 0x1286a5;
  uStack_1c = 0x141d218;
  if (cRam0141d21c == '\0') {
    uVar3 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar3;
    cRam0141d21c = '\x01';
  }
  if ((*(UnityEngine_GameObject **)(iVar6 + 0x3e4) != (UnityEngine_GameObject *)0x0) &&
     (pUVar4 = UnityEngine.GameObject::get_renderer
                         (*(UnityEngine_GameObject **)(iVar6 + 0x3e4),(void *)0x0),
     pUVar4 != (UnityEngine_Renderer *)0x0)) {
    UnityEngine.Renderer::set_enabled(pUVar4,false,(void *)0x0);
    if ((*(UnityEngine_GameObject **)(iVar6 + 0x3e4) != (UnityEngine_GameObject *)0x0) &&
       (pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (*(UnityEngine_GameObject **)(iVar6 + 0x3e4),*(void **)PTR_DAT_0127db80),
       pUVar5 != (UnityEngine_SpriteRenderer *)0x0)) {
      uVar3 = 0;
      unaff_r5 = uStack_1c;
      unaff_lr = uStack_14;
UnityEngine_Collider_set_enabled:
      *(undefined4 *)(puVar10 + -4) = unaff_lr;
      *(int *)(puVar10 + -8) = iVar9;
      *(undefined4 *)(puVar10 + -0xc) = unaff_r6;
      *(undefined4 *)(puVar10 + -0x10) = unaff_r5;
      *(MainMantis **)(puVar10 + -0x14) = __this;
      if (pcRam01423d08 == (code *)0x0) {
        pcRam01423d08 = (code *)func_0x00e8c184("UnityEngine.Collider::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004ee6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423d08)(pUVar5,uVar3);
      return;
    }
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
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
  __this_01 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_01,(void *)0x0);
  __this_00[1].spawnCenter.x = (float)__this_01;
  puVar2 = PTR_DAT_0127cc94;
  uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar3);
  fVar7 = (float)func_0x00e860a0(uVar3,2);
  __this_00[1].patrolTarget.z = fVar7;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pUVar8 = (UnityEngine_Collider *)func_0x00e860a0(uVar3,2);
  __this_00[1].collider = pUVar8;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar9 = func_0x00e860a0(uVar3,2);
  __this_00[1].enemyType = iVar9;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  fVar7 = (float)func_0x00e860a0(uVar3,2);
  __this_00[1].lastTarget.x = fVar7;
  puVar2 = PTR_DAT_0127c75c;
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  iVar9 = func_0x00e860a0(uVar3,2);
  __this_00[1].attackDamage = iVar9;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar9 = func_0x00e860a0(uVar3,2);
  __this_00[1].rushDamage = iVar9;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar9 = func_0x00e860a0(uVar3,2);
  __this_00[1].shotDamage = iVar9;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar9 = func_0x00e860a0(uVar3,2);
  __this_00[1].touchDamage = iVar9;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  fVar7 = (float)func_0x00e860a0(uVar3,2);
  __this_00[1].bombRange = fVar7;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar9 = func_0x00e860a0(uVar3,2);
  __this_00[1].score = iVar9;
  puVar2 = PTR_DAT_0127d73c;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127d73c + 0xad);
  method_00 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (method_00 = *(void **)(*(int *)PTR_DAT_0127d73c + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    method_00 = extraout_r1;
  }
  EnemyBoss::_ctor(__this_00,method_00);
  __this_02 = (MantisInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc08);
  MantisInitState::_ctor(__this_02,(void *)0x0);
  **(undefined4 **)(*(int *)puVar2 + 0x50) = __this_02;
  return;
}
