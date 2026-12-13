// NumberManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NumberManager__ShowScore (NumberManager_o* __this, UnityEngine_Vector3_o pos, int32_t score, const MethodInfo* method);
// RVA 0x23ac94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::ShowScore(NumberManager *__this,UnityEngine_Vector3 pos,int score,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  System_String *pSVar6;
  int iVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_GameObject *pUVar9;
  UINumber *__this_00;
  UnityEngine_Transform *__this_01;
  void *method_00;
  int iVar10;
  float fVar11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  System_String *in_stack_ffffffbc;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  fVar11 = pos.x;
  if (cRam0141ea5c == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x546);
    *(undefined4 *)PTR_DAT_0127f650 = uVar4;
    uVar4 = func_0x00e8f1d0(0x547);
    *(undefined4 *)PTR_DAT_0127f654 = uVar4;
    uVar4 = func_0x00e8f1d0(0x548);
    cRam0141ea5c = '\x01';
    *(undefined4 *)PTR_DAT_0127f658 = uVar4;
    fVar11 = extraout_s0;
  }
  puVar1 = PTR_DAT_0127c318;
  pvVar5 = (void *)func_0x00e91990(fVar11,*(undefined4 *)PTR_DAT_0127c318,auStack_2c);
  puVar2 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f650,pvVar5,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
  if (__this->uiScoreList != (void *)0x0) {
    iVar10 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar7 = (*(code *)*puStack_24)(uStack_28);
      if (iVar7 <= iVar10) {
        return;
      }
      if (__this->uiScoreList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      pUVar8 = (UnityEngine_Component *)(*(code *)*puStack_24)(uStack_28,iVar10);
      if ((pUVar8 == (UnityEngine_Component *)0x0) ||
         (pUVar9 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0),
         pUVar9 == (UnityEngine_GameObject *)0x0)) break;
      bVar3 = UnityEngine.GameObject::get_activeSelf(pUVar9,(void *)0x0);
      if (!bVar3) {
        pvVar5 = (void *)func_0x00e91990(*(undefined4 *)puVar1,auStack_30);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        in_stack_ffffffbc = (System_String *)0x0;
        pSVar6 = System.String::Concat
                           ((void *)0x0,*(void **)PTR_DAT_0127f654,pvVar5,*(void **)PTR_DAT_0127f658
                            ,(void *)0x0);
        if (__this->uiScoreList != (void *)0x0) {
          func_0x00e97d5c(&uStack_28,0x1f);
          __this_00 = (UINumber *)(*(code *)*puStack_24)(uStack_28,iVar10);
          pos_00.y = (float)(int)extraout_var;
          pos_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          pos_00.x = extraout_s0_00;
          if ((__this_00 != (UINumber *)0x0) &&
             (UINumber::SetData(__this_00,pos_00,(System_String *)score,method),
             in_stack_ffffffbc = pSVar6, __this->uiScoreList != (void *)0x0)) {
            func_0x00e97d5c(&uStack_28,0x1f);
            pUVar8 = (UnityEngine_Component *)(*(code *)*puStack_24)(uStack_28,iVar10);
            in_stack_ffffffbc = pSVar6;
            if ((pUVar8 != (UnityEngine_Component *)0x0) &&
               (pUVar9 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0),
               in_stack_ffffffbc = pSVar6, pUVar9 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
              return;
            }
          }
        }
        break;
      }
      iVar10 = iVar10 + 1;
    } while (__this->uiScoreList != (void *)0x0);
  }
  pUVar8 = (UnityEngine_Component *)func_0x00e899f0();
  value.y = (float)(int)extraout_var_00;
  value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  value.x = extraout_s0_01;
  if (pUVar8[1].klass != (UILabel *)0x0) {
    UILabel::set_text(pUVar8[1].klass,in_stack_ffffffbc,(void *)0x0);
    pUVar9 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
    if ((pUVar9 != (UnityEngine_GameObject *)0x0) &&
       (__this_01 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0),
       __this_01 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_position(__this_01,value,method_00);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar4);
  return;
}
