// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mutalisk__SetInGrave (Mutalisk_o* __this, bool inGrave, const MethodInfo* method);
// RVA 0x42fcdc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::SetInGrave(Mutalisk *__this,bool inGrave,void *method)

{
  bool bVar1;
  WWWBehaviorScript *x;
  UISprite *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  UnityEngine_Component *pUVar5;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  UnityEngine_Vector3 UVar8;
  undefined8 extraout_var;
  float d;
  void *apvStack_30 [3];
  undefined1 auStack_24 [12];
  
  if (cRam00e72e54 == '\0') {
    func_0x00b9583c(0x1c32);
    cRam00e72e54 = '\x01';
  }
  if (inGrave) {
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,**(undefined4 **)(_DAT_00e64ff8 + 0x50),
               *(undefined4 *)((int)__this->klass + 0x120));
    __this_00 = __this->enemyTransform;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar8 = UnityEngine.Vector3::get_down(auStack_24,(void *)0x0);
    UVar8 = UnityEngine.Vector3::op_Multiply(apvStack_30,UVar8,d,(void *)0x0);
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      UVar8.x = (float)func_0x00bbf674();
      UVar8.y = (float)(int)extraout_var;
      UVar8.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    UnityEngine.Transform::Translate(__this_00,UVar8,apvStack_30[0]);
    pUVar6 = __this->enemyObject;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar7 = **(int **)(_DAT_00e64ff4 + 0x50);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::set_layer(pUVar6,iVar7,(void *)0x0);
    pUVar6 = __this->enemyObject;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    x = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68b84);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar5 = (UnityEngine_Component *)__this->enemyTransform;
      if (pUVar5 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>(pUVar5,_DAT_00e68b88);
      if (pUVar2 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Rigidbody::set_useGravity((UnityEngine_Rigidbody *)pUVar2,false,(void *)0x0);
    }
    return;
  }
  pUVar6 = __this->enemyObject;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar7 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc);
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_layer(pUVar6,iVar7,(void *)0x0);
  pUVar5 = (UnityEngine_Component *)__this->enemyTransform;
  if (pUVar5 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>(pUVar5,_DAT_00e68b88);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e7663c == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00cc2937);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00cc2937);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e7663c = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00b85e00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e7663c)(pUVar2,1);
  return;
}
