// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float NGUIMath__Wrap01 (Il2CppObject* __this, float val, const MethodInfo* method);
// RVA 0x3b8cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::Wrap01(void *__this,float val,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = UnityEngine.Mathf::FloorToInt((void *)0x0,val,method);
  uVar2 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  uVar2 = FloatVectorSub(CONCAT44(method,method),uVar2,2,0x20);
  return (float)uVar2;
}
