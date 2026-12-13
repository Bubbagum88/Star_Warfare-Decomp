// ObjectPool - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_GameObject_o* ObjectPool__DeleteObject (ObjectPool_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x1948a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
ObjectPool::DeleteObject(ObjectPool *__this,UnityEngine_GameObject *obj,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *pUVar2;
  
  if (obj != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActiveRecursively(obj,false,(void *)0x0);
    return obj;
  }
  uVar1 = func_0x00e899f0(__this);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar2 = (UnityEngine_GameObject *)(*pcRam014249f4)(uVar1);
  return pUVar2;
}
