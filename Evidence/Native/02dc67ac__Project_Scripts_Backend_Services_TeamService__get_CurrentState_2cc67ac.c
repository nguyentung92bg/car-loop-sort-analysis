/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_CurrentState
int32_t _Project_Scripts_Backend_Services_TeamService__get_CurrentState (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_CurrentState
   int32_t _Project_Scripts_Backend_Services_TeamService__get_CurrentState
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

undefined4
_Project_Scripts_Backend_Services_TeamService__get_CurrentState_2cc67ac(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long *plVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uStack_24;
  
                    /* try { // try from 02dc67b0 to 02ec67b3 has its CatchHandler @ 02dc6ab4 */
                    /* try { // try from 02dc67b4 to 02ec67bf has its CatchHandler @ 02dc6ac4 */
                    /* try { // try from 02dc67c4 to 02ec67cf has its CatchHandler @ 02dc6ac0 */
  if ((bRam000000000646f903 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088590);
    FUN_028c25b8(PTR_DAT_06071070);
                    /* try { // try from 02dc67e0 to 02ec686f has its CatchHandler @ 02dc6ac8 */
    FUN_028c25b8(PTR_DAT_06088598);
    bRam000000000646f903 = 1;
  }
  puVar3 = PTR_DAT_06088598;
  puVar2 = PTR_DAT_06088590;
  puVar1 = PTR_DAT_06071070;
  uVar4 = _Project_Scripts_Backend_Services_TeamService__get_ServiceAvailable_2cc2d60(param_1);
  if ((uVar4 & 1) == 0) {
    uVar7 = 4;
  }
  else {
    uVar4 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70();
    if ((uVar4 & 1) == 0) {
      uVar4 = _Project_Scripts_Backend_Services_TeamService__get_IsUnlocked_2cc6618(param_1);
      if ((uVar4 & 1) == 0) {
        uVar7 = 0;
                    /* try { // try from 02dc68a0 to 02ec68ab has its CatchHandler @ 02dc6ab8 */
      }
      else {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetEnum_Int32Enum__316f718
                          (*(undefined8 *)puVar3,0,*(undefined8 *)puVar2);
                    /* try { // try from 02dc6888 to 02ec688f has its CatchHandler @ 02dc6abc */
        uVar7 = 1;
        if (((int)uVar4 != 3) && ((int)uVar4 != 0)) goto LAB_02dc6830;
      }
    }
    else {
      uVar7 = 2;
    }
  }
  _Project_Scripts_Backend_Services_TeamService__set_CurrentState_2cc68a4(uVar4,uVar7);
LAB_02dc6830:
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = *(undefined8 *)puVar3;
  lVar8 = *(long *)puVar2;
  if (*(long *)(lVar8 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_0606ecf0);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    if (*(long *)(lVar8 + 0x38) == 0) {
      FUN_028afdac(lVar8);
    }
  }
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_24 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(uVar7,0,0);
  uVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_24);
  uVar9 = **(undefined8 **)(lVar8 + 0x38);
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606ecf8);
  }
  uVar9 = System_Type__GetTypeFromHandle_4ec1964(uVar9,0);
  if (*(int *)(*(long *)PTR_DAT_0606ecf0 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606ecf0);
  }
  uVar9 = System_Enum__GetUnderlyingType_4ee7340(uVar9,0);
  if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606dd58);
  }
  plVar5 = (long *)System_Convert__ChangeType_4e32cec(uVar7,uVar9,0);
  lVar8 = *(long *)(*(long *)(lVar8 + 0x38) + 8);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_028afd50(lVar8);
  }
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)(*plVar5 + 0x40) != *(long *)(lVar8 + 0x40)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar5);
  }
  puVar6 = (undefined4 *)thunk_FUN_0287a4a4();
  return *puVar6;
}

