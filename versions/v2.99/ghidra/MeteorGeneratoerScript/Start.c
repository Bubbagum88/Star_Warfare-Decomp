// MeteorGeneratoerScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MeteorGeneratoerScript__Start (MeteorGeneratoerScript_o* __this, const MethodInfo* method);
// RVA 0x29ccc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeteorGeneratoerScript::Start(MeteorGeneratoerScript *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_GameObject *pUVar4;
  Timer *__this_00;
  float in_s0;
  
  puVar1 = (undefined1 *)(uint)bRam00e727dc;
  if (puVar1 == (undefined1 *)0x0) {
    in_s0 = (float)func_0x00b9583c(0x1aff);
    puVar1 = &LAB_00bc5ad8;
    method = (void *)0x1;
    bRam00e727dc = 1;
  }
  __this_00 = __this->timer;
  if (__this_00 == (Timer *)0x0) {
    in_s0 = (float)func_0x00bbf674(puVar1,method);
  }
  Timer::SetTimer(__this_00,in_s0,false,(void *)0x0);
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0);
  __this->A = pUVar2;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::GetChild(pUVar2,1,(void *)0x0);
  __this->B = pUVar2;
  pUVar3 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e6e870,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  __this->C = pUVar2;
  pUVar3 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e6d294,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  __this->D = pUVar2;
  pUVar4 = (UnityEngine_GameObject *)
           UnityEngine.Resources::Load((void *)0x0,_DAT_00e71728,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_GameObject *)0x0) {
    if (((UnityEngine_Object *)pUVar4)->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_GameObject *)0x0;
    }
    pUVar3 = pUVar4;
  }
  __this->meteorPrefab = pUVar3;
  return;
}
