/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetUserTypeIcon
void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUserTypeIcon (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetUserTypeIcon
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUserTypeIcon
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUserTypeIcon_29fe4c8
               (long param_1)

{
  int iVar1;
  long lVar2;
  
                    /* try { // try from 02afe4c8 to 02bfe4cb has its CatchHandler @ 02afe524 */
                    /* try { // try from 02afe4cc to 02bfe4d3 has its CatchHandler @ 02afe528 */
                    /* try { // try from 02afe4d4 to 02bfe4db has its CatchHandler @ 02afe520 */
  if (*(long *)(param_1 + 0x40) != 0) {
                    /* catch() { ... } // from try @ 02afe4a0 with catch @ 02afe4dc
                       try { // try from 02afe4dc to 02bfe567 has its CatchHandler @ 02afdd84 */
    lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x40),0);
                    /* catch() { ... } // from try @ 02afe488 with catch @ 02afe4e0 */
                    /* catch() { ... } // from try @ 02afe1b4 with catch @ 02afe4e4 */
                    /* catch() { ... } // from try @ 02afe444 with catch @ 02afe4e8 */
    if ((*(long *)(param_1 + 0x158) != 0) && (lVar2 != 0)) {
                    /* catch() { ... } // from try @ 02afe42c with catch @ 02afe4ec */
      iVar1 = *(int *)(*(long *)(param_1 + 0x158) + 0x28);
                    /* catch() { ... } // from try @ 02afdfc4 with catch @ 02afe4f0 */
                    /* catch() { ... } // from try @ 02afe09c with catch @ 02afe4f4 */
                    /* catch() { ... } // from try @ 02afdf80 with catch @ 02afe4f8 */
                    /* catch() { ... } // from try @ 02afdf64 with catch @ 02afe4fc */
                    /* catch() { ... } // from try @ 02afe1d8 with catch @ 02afe500 */
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar2,iVar1 == 3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02afe1b8 with catch @ 02afe504 */
  FUN_028c284c();
}

