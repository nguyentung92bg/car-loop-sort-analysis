/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Containers.TeamContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info, const MethodInfo_3240A94* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Containers.TeamContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o* __this,
   int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info, const
   MethodInfo_3240A94* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__Initialize___Il2CppFullySharedGenericType__3240a94
               (long param_1,undefined8 param_2,undefined8 ****param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 ***pppuStack_50;
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(param_4 + 0x38);
  pppuStack_50 = param_3;
  if (plVar4 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_06078db8);
    plVar4 = *(long **)(param_4 + 0x38);
    if (plVar4 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar4 = *(long **)(param_4 + 0x38);
    }
  }
  lVar3 = (long)&pppuStack_50 - ((ulong)*(uint *)(*plVar4 + 0xfc) + 0xf & 0x1fffffff0);
  if (-1 < *(int *)(*plVar4 + 0x28)) {
    param_3 = &pppuStack_50;
  }
  func_0x05c86c40(lVar3,param_3);
  plVar4 = (long *)thunk_FUN_02879f80(*plVar4,lVar3);
  if (plVar4 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06078db8 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar4 + 0x130)) &&
       (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06078db8)) {
                    /* try { // try from 03340b6c to 03440b6f has its CatchHandler @ 03340bb4 */
                    /* try { // try from 03340b70 to 03440b73 has its CatchHandler @ 03340ba8 */
      *(long **)(param_1 + 0x50) = plVar4;
                    /* try { // try from 03340b74 to 03440b77 has its CatchHandler @ 03340bb4 */
      thunk_FUN_028d9024();
                    /* try { // try from 03340b78 to 03440b7b has its CatchHandler @ 033405e8 */
                    /* try { // try from 03340b7c to 03440b7f has its CatchHandler @ 03340b94 */
                    /* try { // try from 03340b80 to 03440b87 has its CatchHandler @ 033405e8 */
      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__SetTeamNameText_29fa380
                (param_1,0);
                    /* try { // try from 03340b88 to 03440b8f has its CatchHandler @ 03340b9c */
      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__SetCapacityText_29fa3c0
                (param_1,0);
                    /* catch() { ... } // from try @ 03340874 with catch @ 03340b90
                       try { // try from 03340b90 to 03440bcf has its CatchHandler @ 033405e8 */
                    /* catch() { ... } // from try @ 03340b7c with catch @ 03340b94 */
                    /* catch() { ... } // from try @ 03340898 with catch @ 03340b98 */
      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__SetTeamAvatar_29fa5a4
                (param_1,0);
    }
  }
                    /* catch() { ... } // from try @ 03340920 with catch @ 03340b9c
                       catch() { ... } // from try @ 03340b88 with catch @ 03340b9c */
                    /* catch() { ... } // from try @ 03340838 with catch @ 03340ba0 */
                    /* catch() { ... } // from try @ 033409c0 with catch @ 03340ba4 */
                    /* catch() { ... } // from try @ 03340b70 with catch @ 03340ba8 */
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
                    /* catch() { ... } // from try @ 03340a60 with catch @ 03340bac */
                    /* catch() { ... } // from try @ 03340964 with catch @ 03340bb0 */
                    /* catch() { ... } // from try @ 03340b6c with catch @ 03340bb4
                       catch() { ... } // from try @ 03340b74 with catch @ 03340bb4 */
                    /* catch() { ... } // from try @ 033409e0 with catch @ 03340bb8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

