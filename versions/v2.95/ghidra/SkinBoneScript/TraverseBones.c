// SkinBoneScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SkinBoneScript__TraverseBones (SkinBoneScript_o* __this, UnityEngine_Transform_o* t, System_Collections_Generic_List_Transform__o* bones, const MethodInfo* method);
// RVA 0x5f65c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkinBoneScript::TraverseBones
               (SkinBoneScript *__this,UnityEngine_Transform *t,void *bones,void *method)

{
  int iVar1;
  UnityEngine_Transform *t_00;
  void *method_00;
  int index;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (bones != (void *)0x0) {
    func_0x00e97d5c(&uStack_20,0x16,bones);
    (*(code *)*puStack_1c)(uStack_20,t);
    if (t != (UnityEngine_Transform *)0x0) {
      iVar1 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
      if (0 < iVar1) {
        index = 0;
        iVar1 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
        if (0 < iVar1) {
          do {
            t_00 = UnityEngine.Transform::GetChild(t,index,(void *)0x0);
            TraverseBones(__this,t_00,bones,method_00);
            iVar1 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
            index = index + 1;
          } while (index < iVar1);
        }
      }
      return;
    }
  }
  func_0x00e899f0();
  return;
}
