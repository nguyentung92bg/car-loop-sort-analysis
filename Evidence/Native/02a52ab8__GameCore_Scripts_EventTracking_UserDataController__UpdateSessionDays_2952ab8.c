/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$UpdateSessionDays
void _GameCore_Scripts_EventTracking_UserDataController__UpdateSessionDays (_GameCore_Scripts_EventTracking_UserDataController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$UpdateSessionDays
   void _GameCore_Scripts_EventTracking_UserDataController__UpdateSessionDays
   (_GameCore_Scripts_EventTracking_UserDataController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_UserDataController__UpdateSessionDays_2952ab8(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uStack_38;
  
                    /* catch() { ... } // from try @ 02a529a4 with catch @ 02a52ab8 */
  puVar3 = PTR_DAT_06071070;
                    /* catch() { ... } // from try @ 02a5269c with catch @ 02a52abc */
                    /* catch() { ... } // from try @ 02a526ac with catch @ 02a52ac0 */
                    /* catch() { ... } // from try @ 02a529a0 with catch @ 02a52ac4 */
                    /* catch() { ... } // from try @ 02a5281c with catch @ 02a52ac8 */
                    /* catch() { ... } // from try @ 02a52714 with catch @ 02a52acc */
                    /* catch() { ... } // from try @ 02a529c8 with catch @ 02a52ad0
                       catch() { ... } // from try @ 02a529d4 with catch @ 02a52ad0
                       catch() { ... } // from try @ 02a529f0 with catch @ 02a52ad0 */
                    /* catch() { ... } // from try @ 02a5284c with catch @ 02a52ad4 */
                    /* catch() { ... } // from try @ 02a529c0 with catch @ 02a52ad8
                       catch() { ... } // from try @ 02a529fc with catch @ 02a52ad8 */
  if ((bRam000000000646dad7 & 1) == 0) {
                    /* catch() { ... } // from try @ 02a529b0 with catch @ 02a52adc
                       catch() { ... } // from try @ 02a529bc with catch @ 02a52adc
                       catch() { ... } // from try @ 02a529d8 with catch @ 02a52adc */
                    /* catch() { ... } // from try @ 02a52744 with catch @ 02a52ae0 */
                    /* catch() { ... } // from try @ 02a529a8 with catch @ 02a52ae4
                       catch() { ... } // from try @ 02a529e4 with catch @ 02a52ae4 */
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06075138);
                    /* try { // try from 02a52afc to 02b52aff has its CatchHandler @ 02a52b0c */
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606f920);
                    /* catch() { ... } // from try @ 02a52afc with catch @ 02a52b0c */
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06071140);
    FUN_028c25b8(PTR_DAT_06075140);
    FUN_028c25b8(PTR_DAT_06075148);
                    /* try { // try from 02a52b44 to 02b52b6b has its CatchHandler @ 02a52b80 */
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646dad7 = 1;
  }
  puVar5 = PTR_DAT_06075148;
  puVar4 = PTR_DAT_06075138;
  puVar2 = PTR_DAT_0606e300;
  uStack_38 = 0;
                    /* try { // try from 02a52b6c to 02b52b77 has its CatchHandler @ 02a5231c */
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* try { // try from 02a52b78 to 02b52b7f has its CatchHandler @ 02a52b80 */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02a52b44 with catch @ 02a52b80
                       catch() { ... } // from try @ 02a52b78 with catch @ 02a52b80 */
  uVar9 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                    (*(undefined8 *)puVar5,*(undefined8 *)puVar2,0);
  lVar10 = UnityEngine_JsonUtility__FromJson_object__316f2c0(uVar9,*(undefined8 *)puVar4);
  if (lVar10 == 0) {
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075140);
    _GameCore_Scripts_EventTracking_Session_SessionDaysData___ctor_2953808();
  }
  puVar2 = PTR_DAT_06072e90;
  if ((lVar10 != 0) && (lVar13 = *(long *)(lVar10 + 0x10), lVar13 != 0)) {
    if (*(int *)(lVar13 + 0x18) != 0) {
                    /* try { // try from 02a52bd8 to 02b52dfb has its CatchHandler @ 02a52bd8
                       catch() { ... } // from try @ 02a52bd8 with catch @ 02a52bd8
                       catch() { ... } // from try @ 02a5318c with catch @ 02a52bd8
                       catch() { ... } // from try @ 02a532a8 with catch @ 02a52bd8
                       catch() { ... } // from try @ 02a532c4 with catch @ 02a52bd8
                       catch() { ... } // from try @ 02a532dc with catch @ 02a52bd8
                       catch() { ... } // from try @ 02a5341c with catch @ 02a52bd8 */
      iVar6 = System_Collections_Generic_List_int___get_Item_358b24c
                        (lVar13,*(int *)(lVar13 + 0x18) + -1,*(undefined8 *)PTR_DAT_06071140);
      lVar13 = *(long *)puVar2;
      if (*(int *)(lVar13 + 0xe0) == 0) {
        FUN_028c272c(lVar13);
      }
      uStack_38 = System_DateTime__get_Now_4e936b0(0);
      iVar7 = System_DateTime__get_DayOfYear_4e933a0(&uStack_38,0);
      if (iVar6 == iVar7) {
        return;
      }
      lVar13 = *(long *)(lVar10 + 0x10);
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uStack_38 = System_DateTime__get_Now_4e936b0(0);
    uVar8 = System_DateTime__get_DayOfYear_4e933a0(&uStack_38,0);
    if (lVar13 != 0) {
      lVar11 = *(long *)(lVar13 + 0x10);
      lVar12 = *(long *)PTR_DAT_0606f920;
      *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
      if (lVar11 != 0) {
        uVar1 = *(uint *)(lVar13 + 0x18);
        if (uVar1 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar13 + 0x18) = uVar1 + 1;
          *(undefined4 *)(lVar11 + (long)(int)uVar1 * 4 + 0x20) = uVar8;
        }
        else {
          System_Collections_Generic_List_int___AddWithResize_358b53c
                    (lVar13,uVar8,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70)
                    );
        }
        uVar9 = UnityEngine_JsonUtility__ToJson_58c42d4(lVar10,0);
        lVar10 = *(long *)puVar3;
        if (*(int *)(lVar10 + 0xe0) == 0) {
          FUN_028c272c(lVar10);
        }
        _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0(*(undefined8 *)puVar5,uVar9,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

