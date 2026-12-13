// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeLauncher__Init (FlyGrenadeLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x23cad0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::Init(FlyGrenadeLauncher *__this,Player *player,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  
  if (cRam00e7265d == '\0') {
    func_0x00b9583c(0x1225);
    cRam00e7265d = '\x01';
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  pUVar5 = __this->gun;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::Find(pUVar2,_DAT_00e71284,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0);
  __this->vfxObj = pUVar5;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pUVar5 = __this->vfxObj;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e08 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c46779);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c46779);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e74e08 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e08)(pUVar5,0);
  return;
}
