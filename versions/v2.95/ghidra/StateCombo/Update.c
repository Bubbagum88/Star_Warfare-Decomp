// StateCombo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateCombo__Update (StateCombo_o* __this, const MethodInfo* method);
// RVA 0x22e104

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateCombo::Update(StateCombo *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  UserStateUI *__this_00;
  int iVar7;
  void *pvVar8;
  System_String *pSVar9;
  UnityEngine_Object *__this_01;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Transform *value;
  UITweenX *__this_02;
  UnityEngine_SpriteRenderer *__this_03;
  float extraout_r0;
  undefined4 extraout_r0_00;
  UILabel *pUVar11;
  undefined4 extraout_s3;
  int iStack_4c;
  void *apvStack_48 [3];
  void *apvStack_3c [3];
  void *apvStack_30 [3];
  int iStack_24;
  
  if (cRam0141e918 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e864(0x800001fc);
    *(undefined4 *)PTR_DAT_0127ed94 = uVar6;
    uVar6 = func_0x00e8e864(0x800001fd);
    *(undefined4 *)PTR_DAT_0127eda4 = uVar6;
    uVar6 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4ed);
    cRam0141e918 = '\x01';
    *(undefined4 *)PTR_DAT_0127f190 = uVar6;
  }
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) goto LAB_00232428;
  iVar7 = UserStateUI::PopComboNum(__this_00,(void *)0x0);
  if (0 < iVar7) {
    if (__this->numTween == (UnityEngine_GameObject *)0x0) goto LAB_00232428;
    UnityEngine.GameObject::SetActive(__this->numTween,true,(void *)0x0);
    if (__this->comboSprite == (UnityEngine_GameObject *)0x0) goto LAB_00232428;
    UnityEngine.GameObject::SetActive(__this->comboSprite,true,(void *)0x0);
    puVar3 = PTR_DAT_0127c318;
    pUVar11 = __this->numLabel;
    iStack_24 = iVar7;
    pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_24);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar4 = PTR_DAT_0127f190;
    pSVar9 = System.String::Format
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f190,pvVar8,(void *)0x0);
    if (pUVar11 == (UILabel *)0x0) goto LAB_00232428;
    UILabel::set_text(pUVar11,pSVar9,(void *)0x0);
    __this_01 = UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)__this->numTween,(void *)0x0);
    if (((__this_01 == (UnityEngine_Object *)0x0) ||
        (__this_01->klass != *(void **)PTR_DAT_0127c750)) ||
       (__this_01 == (UnityEngine_Object *)0x0)) goto LAB_00232428;
    pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)__this_01,(void *)0x0)
    ;
    value = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_00232428;
    UnityEngine.Transform::set_parent(pUVar10,value,(void *)0x0);
    pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)__this_01,(void *)0x0)
    ;
    UVar1 = UnityEngine.Vector3::get_zero(apvStack_30,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_00232428;
    UnityEngine.Transform::set_localPosition(pUVar10,UVar1,apvStack_30[0]);
    pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)__this_01,(void *)0x0)
    ;
    UVar1 = UnityEngine.Vector3::get_zero(apvStack_3c,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_00232428;
    UnityEngine.Transform::set_localEulerAngles(pUVar10,UVar1,apvStack_3c[0]);
    pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)__this_01,(void *)0x0)
    ;
    UVar1 = UnityEngine.Vector3::get_one(apvStack_48,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_00232428;
    UnityEngine.Transform::set_localScale(pUVar10,UVar1,apvStack_48[0]);
    pUVar11 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                        ((UnityEngine_GameObject *)__this_01,*(void **)PTR_DAT_0127ed94);
    iStack_4c = iVar7;
    pvVar8 = (void *)func_0x00e91990(*(undefined4 *)puVar3,&iStack_4c);
    pSVar9 = System.String::Format((void *)0x0,*(System_String **)puVar4,pvVar8,(void *)0x0);
    if (pUVar11 == (UILabel *)0x0) goto LAB_00232428;
    UILabel::set_text(pUVar11,pSVar9,(void *)0x0);
    __this_02 = (UITweenX *)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)__this_01,*(void **)PTR_DAT_0127eda4);
    if (__this_02 == (UITweenX *)0x0) goto LAB_00232428;
    UITweenX::PlayForward(__this_02,(void *)0x0);
    __this_03 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)__this_01,*(void **)PTR_DAT_0127db68);
    if (__this_03 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_00232428;
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_03,true,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->mUpdateTime = extraout_r0;
  }
  if (__this->numTween == (UnityEngine_GameObject *)0x0) {
LAB_00232428:
    uVar6 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar6);
    return;
  }
  bVar5 = UnityEngine.GameObject::get_activeSelf(__this->numTween,(void *)0x0);
  if (bVar5) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar2 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s3,__this->mUpdateTime),2,0x20);
    if (__this->numLife < (float)uVar2) {
      if (__this->numTween != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(__this->numTween,false,(void *)0x0);
        if (__this->comboSprite != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(__this->comboSprite,false,(void *)0x0);
          return;
        }
      }
      goto LAB_00232428;
    }
  }
  return;
}
