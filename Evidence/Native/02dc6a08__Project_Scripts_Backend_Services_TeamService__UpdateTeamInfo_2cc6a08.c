/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$UpdateTeamInfo
void _Project_Scripts_Backend_Services_TeamService__UpdateTeamInfo (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$UpdateTeamInfo
   void _Project_Scripts_Backend_Services_TeamService__UpdateTeamInfo
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__UpdateTeamInfo_2cc6a08(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  if ((bRam000000000646f911 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ecd0);
                    /* try { // try from 02dc6a2c to 02ec6a33 has its CatchHandler @ 02dc6ab0 */
    FUN_028c25b8(PTR_DAT_06078db8);
    bRam000000000646f911 = 1;
  }
                    /* try { // try from 02dc6a44 to 02ec6a4f has its CatchHandler @ 02dc6aac */
  if (*(long *)(param_1 + 0x50) != 0) {
    System_Collections_Generic_HashSet_object___Clear_4ad4094
              (*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_0607ecd0);
    if (*(long *)(param_1 + 0x20) == 0) {
                    /* catch() { ... } // from try @ 02dc67c4 with catch @ 02dc6ac0 */
                    /* catch() { ... } // from try @ 02dc67b4 with catch @ 02dc6ac4 */
      lVar2 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
                    /* catch() { ... } // from try @ 02dc67e0 with catch @ 02dc6ac8
                       catch() { ... } // from try @ 02dc68c0 with catch @ 02dc6ac8 */
                    /* catch() { ... } // from try @ 02dc6320 with catch @ 02dc6acc */
      uVar1 = 0;
                    /* catch() { ... } // from try @ 02dc6300 with catch @ 02dc6ad0 */
      if (lVar2 == 0) {
        return;
      }
    }
    else {
      uVar1 = _Project_Scripts_Backend_Services_TeamService__ClearRequestedTeams_2cc7280(param_1);
      _Project_Scripts_Backend_Services_TeamService__set_HasPendingKickMessage_2cc6e3c(uVar1,0);
      lVar2 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
      if (lVar2 == 0) {
                    /* try { // try from 02dc6a7c to 02ec6a7f has its CatchHandler @ 02dc6b04 */
                    /* try { // try from 02dc6a80 to 02ec6a83 has its CatchHandler @ 02dc6b00 */
                    /* try { // try from 02dc6a84 to 02ec6a87 has its CatchHandler @ 02dc6b20 */
                    /* try { // try from 02dc6a88 to 02ec6a8b has its CatchHandler @ 02dc6afc */
        uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078db8);
                    /* try { // try from 02dc6a8c to 02ec6a8f has its CatchHandler @ 02dc6af8 */
                    /* try { // try from 02dc6a90 to 02ec6a97 has its CatchHandler @ 02dc6b24 */
        _Project_Scripts_Backend_Models_TeamInfo___ctor_2ce44f8(uVar1,0);
                    /* try { // try from 02dc6a98 to 02ec6a9b has its CatchHandler @ 02dc6af4 */
                    /* try { // try from 02dc6a9c to 02ec6aa7 has its CatchHandler @ 02dc6b1c */
        _Project_Scripts_Data_LocalData__set_TeamInfo_2ca0018(uVar1,0);
      }
                    /* try { // try from 02dc6aa8 to 02ec6aab has its CatchHandler @ 02dc6ae8 */
      lVar2 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
                    /* catch() { ... } // from try @ 02dc6a44 with catch @ 02dc6aac
                       try { // try from 02dc6aac to 02ec6b37 has its CatchHandler @ 02dc54dc */
      if (lVar2 == 0) goto LAB_02dc6b18;
                    /* catch() { ... } // from try @ 02dc6a2c with catch @ 02dc6ab0 */
                    /* catch() { ... } // from try @ 02dc67b0 with catch @ 02dc6ab4 */
                    /* catch() { ... } // from try @ 02dc68a0 with catch @ 02dc6ab8 */
      uVar1 = _Project_Scripts_Backend_Models_TeamInfo__Update_2ce4614
                        (lVar2,*(undefined8 *)(param_1 + 0x20),0);
                    /* catch() { ... } // from try @ 02dc6888 with catch @ 02dc6abc */
    }
                    /* catch() { ... } // from try @ 02dc6770 with catch @ 02dc6ad4 */
                    /* catch() { ... } // from try @ 02dc6540 with catch @ 02dc6ad8 */
    _Project_Scripts_Data_LocalData__set_TeamInfo_2ca0018(uVar1,0);
                    /* catch() { ... } // from try @ 02dc6344 with catch @ 02dc6adc */
    lVar2 = *(long *)(param_1 + 0x28);
                    /* catch() { ... } // from try @ 02dc6324 with catch @ 02dc6ae0 */
    if (lVar2 == 0) {
                    /* catch() { ... } // from try @ 02dc6598 with catch @ 02dc6b0c */
                    /* catch() { ... } // from try @ 02dc65e0 with catch @ 02dc6b10 */
                    /* catch() { ... } // from try @ 02dc5778 with catch @ 02dc6b14
                       catch() { ... } // from try @ 02dc5850 with catch @ 02dc6b14
                       catch() { ... } // from try @ 02dc5bd0 with catch @ 02dc6b14
                       catch() { ... } // from try @ 02dc5cfc with catch @ 02dc6b14
                       catch() { ... } // from try @ 02dc641c with catch @ 02dc6b14
                       catch() { ... } // from try @ 02dc68d8 with catch @ 02dc6b14 */
      return;
    }
                    /* catch() { ... } // from try @ 02dc6308 with catch @ 02dc6ae4 */
                    /* catch() { ... } // from try @ 02dc6aa8 with catch @ 02dc6ae8 */
    uVar1 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
                    /* catch() { ... } // from try @ 02dc6618 with catch @ 02dc6aec */
                    /* catch() { ... } // from try @ 02dc6360 with catch @ 02dc6af0 */
                    /* catch() { ... } // from try @ 02dc6a98 with catch @ 02dc6af4 */
                    /* catch() { ... } // from try @ 02dc6a8c with catch @ 02dc6af8 */
                    /* catch() { ... } // from try @ 02dc6a88 with catch @ 02dc6afc */
                    /* catch() { ... } // from try @ 02dc6a80 with catch @ 02dc6b00 */
                    /* catch() { ... } // from try @ 02dc6a7c with catch @ 02dc6b04 */
                    /* WARNING: Could not recover jumptable at 0x02dc6b08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 02dc6548 with catch @ 02dc6b08 */
    (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),uVar1,*(undefined8 *)(lVar2 + 0x28));
    return;
  }
LAB_02dc6b18:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02dc6688 with catch @ 02dc6b18 */
  FUN_028c284c();
}

