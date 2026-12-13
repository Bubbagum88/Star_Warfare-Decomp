// ObjectPool - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ObjectPool__AutoDestruct (ObjectPool_o* __this, const MethodInfo* method);
// RVA 0x194744

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool::AutoDestruct(ObjectPool *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_GameObject *pUVar3;
  undefined4 extraout_r0;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (__this->objects != (void *)0x0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_24,0x14);
      iVar2 = (*(code *)*puStack_20)(uStack_24);
      if (iVar2 <= iVar5) {
        return;
      }
      if (__this->objects == (void *)0x0) break;
      func_0x00e97d5c(&uStack_24,0x1f);
      pUVar3 = (UnityEngine_GameObject *)(*(code *)*puStack_20)(uStack_24,iVar5);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) break;
      bVar1 = UnityEngine.GameObject::get_active(pUVar3,(void *)0x0);
      if (bVar1) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (__this->createdTime == (void *)0x0) break;
        func_0x00e97d5c(&uStack_24,0x1f);
        uVar4 = (*(code *)*puStack_20)(uStack_24,iVar5);
        uVar6 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(uVar4,uVar4),2,0x20);
        if (__this->life < (float)uVar6) {
          if (__this->objects == (void *)0x0) break;
          func_0x00e97d5c(&uStack_24,0x1f);
          pUVar3 = (UnityEngine_GameObject *)(*(code *)*puStack_20)(uStack_24,iVar5);
          if (pUVar3 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar3,false,(void *)0x0);
        }
      }
      iVar5 = iVar5 + 1;
    } while (__this->objects != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}
