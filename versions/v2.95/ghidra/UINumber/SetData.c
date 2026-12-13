// UINumber - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumber__SetData (UINumber_o* __this, UnityEngine_Vector3_o pos, System_String_o* str, const MethodInfo* method);
// RVA 0x23ae90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::SetData(UINumber *__this,UnityEngine_Vector3 pos,System_String *str,void *method)

{
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *__this_01;
  undefined4 uVar1;
  System_String *in_stack_00000000;
  
  if (__this->m_Label != (UILabel *)0x0) {
    UILabel::set_text(__this->m_Label,in_stack_00000000,(void *)0x0);
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      __this_01 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      if (__this_01 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_position(__this_01,pos,str);
        return;
      }
    }
  }
  uVar1 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}
