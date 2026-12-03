/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$get_RectTransform
UnityEngine_RectTransform_o* _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__get_RectTransform (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$get_RectTransform
   UnityEngine_RectTransform_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__get_RectTransform
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__get_RectTransform_29fe134
               (undefined8 param_1)

{
  long *plVar1;
  
  if ((bRam000000000646e107 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646e107 = 1;
  }
  plVar1 = (long *)UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 02afe180 to 02bfe187 has its CatchHandler @ 02afe508 */
    if (*plVar1 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc();
    }
  }
                    /* try { // try from 02afe18c to 02bfe19f has its CatchHandler @ 02afe524 */
  return;
}

