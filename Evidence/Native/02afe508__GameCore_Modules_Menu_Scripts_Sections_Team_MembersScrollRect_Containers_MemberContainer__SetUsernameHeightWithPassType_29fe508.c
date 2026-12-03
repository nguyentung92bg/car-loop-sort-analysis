/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetUsernameHeightWithPassType
void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUsernameHeightWithPassType (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetUsernameHeightWithPassType
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUsernameHeightWithPassType
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetUsernameHeightWithPassType_29fe508
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  
                    /* catch() { ... } // from try @ 02afe180 with catch @ 02afe508 */
                    /* catch() { ... } // from try @ 02afdfac with catch @ 02afe50c */
                    /* catch() { ... } // from try @ 02afe0c0 with catch @ 02afe510 */
                    /* catch() { ... } // from try @ 02afe0a0 with catch @ 02afe514 */
                    /* catch() { ... } // from try @ 02afe060 with catch @ 02afe518 */
                    /* catch() { ... } // from try @ 02afe038 with catch @ 02afe51c */
                    /* catch() { ... } // from try @ 02afdf40 with catch @ 02afe520
                       catch() { ... } // from try @ 02afe4d4 with catch @ 02afe520 */
  if ((bRam000000000646e109 & 1) == 0) {
                    /* catch() { ... } // from try @ 02afe18c with catch @ 02afe524
                       catch() { ... } // from try @ 02afe4c8 with catch @ 02afe524 */
                    /* catch() { ... } // from try @ 02afe000 with catch @ 02afe528
                       catch() { ... } // from try @ 02afe4cc with catch @ 02afe528 */
                    /* catch() { ... } // from try @ 02afe2fc with catch @ 02afe52c */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* catch() { ... } // from try @ 02afe2e0 with catch @ 02afe530 */
                    /* catch() { ... } // from try @ 02afe1f8 with catch @ 02afe534
                       catch() { ... } // from try @ 02afe464 with catch @ 02afe534 */
    bRam000000000646e109 = 1;
  }
  puVar2 = PTR_DAT_060711c8;
                    /* catch() { ... } // from try @ 02afe4b4 with catch @ 02afe538 */
  lVar4 = *(long *)(param_1 + 0x158);
                    /* catch() { ... } // from try @ 02afe07c with catch @ 02afe53c
                       catch() { ... } // from try @ 02afe4bc with catch @ 02afe53c */
  if (lVar4 != 0) {
                    /* catch() { ... } // from try @ 02afe04c with catch @ 02afe540
                       catch() { ... } // from try @ 02afe4b8 with catch @ 02afe540 */
                    /* catch() { ... } // from try @ 02afe4b0 with catch @ 02afe544 */
    iVar1 = *(int *)(lVar4 + 0x28);
                    /* catch() { ... } // from try @ 02afe0e0 with catch @ 02afe548
                       catch() { ... } // from try @ 02afe40c with catch @ 02afe548 */
                    /* catch() { ... } // from try @ 02afe31c with catch @ 02afe54c
                       catch() { ... } // from try @ 02afe4c0 with catch @ 02afe54c */
                    /* catch() { ... } // from try @ 02afde3c with catch @ 02afe550
                       catch() { ... } // from try @ 02afe2a4 with catch @ 02afe550 */
    uVar3 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPassType_2cd8ee8(lVar4,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02afe568 to 02bfe57f has its CatchHandler @ 02afe65c */
      FUN_028c272c(*(long *)puVar2);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__CalculateUsernameHeight_2d14da4
              (iVar1 != 1,uVar3,0);
                    /* try { // try from 02afe580 to 02bfe64b has its CatchHandler @ 02afdd84 */
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar4,0);
      if (pcRam0000000006480d60 == (code *)0x0) {
        pcRam0000000006480d60 = (code *)FUN_028c257c(&UNK_01284ea8,0);
      }
      (*pcRam0000000006480d60)(lVar4,&stack0xffffffffffffffe8);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

