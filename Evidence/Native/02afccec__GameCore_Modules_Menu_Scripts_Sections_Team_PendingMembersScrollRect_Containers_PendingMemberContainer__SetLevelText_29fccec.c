/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$SetLevelText
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetLevelText (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$SetLevelText
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetLevelText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetLevelText_29fccec
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uStack_18;
  
  if ((bRam000000000646e0fd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02afcd14 to 02bfcd17 has its CatchHandler @ 02afcd58 */
    bRam000000000646e0fd = 1;
  }
  puVar1 = PTR_DAT_060711c8;
                    /* catch() { ... } // from try @ 02afcb18 with catch @ 02afcd18
                       try { // try from 02afcd18 to 02bfcd77 has its CatchHandler @ 02afca9c */
                    /* catch() { ... } // from try @ 02afcb38 with catch @ 02afcd1c */
  if (*(long *)(param_1 + 0x88) != 0) {
                    /* catch() { ... } // from try @ 02afcc3c with catch @ 02afcd20 */
                    /* catch() { ... } // from try @ 02afcc24 with catch @ 02afcd24 */
                    /* catch() { ... } // from try @ 02afcb08 with catch @ 02afcd28 */
    uVar3 = *(undefined8 *)(param_1 + 0x40);
                    /* catch() { ... } // from try @ 02afcc04 with catch @ 02afcd2c */
                    /* catch() { ... } // from try @ 02afcbf8 with catch @ 02afcd30 */
                    /* catch() { ... } // from try @ 02afcbe8 with catch @ 02afcd34 */
    uStack_18 = _Project_Scripts_Backend_Models_LevelScore__Decode_2ce3cb0
                          (*(undefined4 *)(*(long *)(param_1 + 0x88) + 0x40),0);
                    /* catch() { ... } // from try @ 02afcbdc with catch @ 02afcd38 */
                    /* catch() { ... } // from try @ 02afcbc4 with catch @ 02afcd3c */
                    /* catch() { ... } // from try @ 02afcbb4 with catch @ 02afcd40 */
                    /* catch() { ... } // from try @ 02afcba4 with catch @ 02afcd44 */
    uVar2 = System_Int32__ToString_4eb01e8(&uStack_18,0);
                    /* catch() { ... } // from try @ 02afcb94 with catch @ 02afcd48 */
                    /* catch() { ... } // from try @ 02afcb88 with catch @ 02afcd4c */
                    /* catch() { ... } // from try @ 02afcb68 with catch @ 02afcd50 */
                    /* catch() { ... } // from try @ 02afcb58 with catch @ 02afcd54 */
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02afcd14 with catch @ 02afcd58 */
                    /* catch() { ... } // from try @ 02afcc60 with catch @ 02afcd5c */
      FUN_028c272c(*(long *)puVar1);
    }
                    /* catch() { ... } // from try @ 02afcb3c with catch @ 02afcd60 */
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar3,uVar2,0,0);
                    /* try { // try from 02afcd78 to 02bfcd8f has its CatchHandler @ 02afce6c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

