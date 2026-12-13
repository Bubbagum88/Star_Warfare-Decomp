// UIDraggableListItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIDraggableListItem__IsLowerThan (UIDraggableListItem_o* __this, float bottom, const MethodInfo* method);
// RVA 0x23d674

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggableListItem::IsLowerThan(UIDraggableListItem *__this,float bottom,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined1 uVar2;
  UnityEngine_Transform *method_00;
  undefined4 uVar3;
  undefined4 extraout_s3;
  undefined8 uVar4;
  undefined1 auStack_28 [4];
  void *pvStack_24;
  
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_28,method_00);
    uVar4 = FloatVectorMult(CONCAT44(UVar1.y,__this->mHeight),0x3f0000003f000000,2,0x20);
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s3,pvStack_24),uVar4,2);
    return (float)uVar4 < (float)method;
  }
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*pcRam014249f4)(uVar3);
  return (bool)uVar2;
}
