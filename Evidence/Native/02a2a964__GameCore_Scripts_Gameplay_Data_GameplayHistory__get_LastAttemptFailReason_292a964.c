/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_LastAttemptFailReason
int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastAttemptFailReason (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_LastAttemptFailReason
   int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastAttemptFailReason (const
   MethodInfo* method); */

undefined8 _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastAttemptFailReason_292a964(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  ulong uStack_48;
  
  puVar1 = PTR_DAT_06071148;
                    /* catch() { ... } // from try @ 02a2aa74 with catch @ 02a2a974
                       catch() { ... } // from try @ 02a2aac4 with catch @ 02a2a974
                       catch() { ... } // from try @ 02a2ab00 with catch @ 02a2a974 */
  if ((bRam000000000646d960 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073ad8);
    FUN_028c25b8(PTR_DAT_06073030);
    FUN_028c25b8(PTR_DAT_06073ae8);
    FUN_028c25b8(PTR_DAT_06073038);
    FUN_028c25b8(PTR_DAT_06073af0);
    FUN_028c25b8(PTR_DAT_06073af8);
                    /* try { // try from 02a2a9e4 to 02b2aa73 has its CatchHandler @ 02a2ab4c */
    bRam000000000646d960 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  if (lVar4 != 0) {
    if (0 < *(int *)(lVar4 + 0x18)) {
      uStack_48 = 0;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar4 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
      puVar3 = PTR_DAT_06073ae8;
      puVar2 = PTR_DAT_06073038;
      if (lVar4 == 0) goto LAB_02a2ab80;
      iVar6 = *(int *)(lVar4 + 0x18) + -1;
      if (-1 < iVar6) {
        uVar9 = 0;
        uVar8 = 0;
        do {
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar4 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
                    /* try { // try from 02a2aa74 to 02b2aa7f has its CatchHandler @ 02a2a974 */
          if ((lVar4 == 0) ||
             (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                                (lVar4,iVar6,*(undefined8 *)puVar2), lVar4 == 0)) goto LAB_02a2ab80;
          lVar4 = *(long *)(lVar4 + 0x20);
                    /* try { // try from 02a2aa80 to 02b2aa87 has its CatchHandler @ 02a2ab14 */
          if (lVar4 != 0) {
            if (lVar4 == 0) goto LAB_02a2ab80;
                    /* try { // try from 02a2aa98 to 02b2aaaf has its CatchHandler @ 02a2ab0c */
            if ((1 < *(int *)(lVar4 + 0x18)) && ((uVar8 & 0xff) == 0)) {
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
                    /* try { // try from 02a2aab0 to 02b2aac3 has its CatchHandler @ 02a2ab4c */
              lVar4 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
                    /* try { // try from 02a2aac4 to 02b2aacf has its CatchHandler @ 02a2a974 */
              if (((lVar4 == 0) ||
                  (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                                     (lVar4,iVar6,*(undefined8 *)puVar2), lVar4 == 0)) ||
                 (*(long *)(lVar4 + 0x20) == 0)) goto LAB_02a2ab80;
                    /* try { // try from 02a2aad0 to 02b2aad7 has its CatchHandler @ 02a2ab08 */
              iVar7 = *(int *)(*(long *)(lVar4 + 0x20) + 0x18);
              do {
                iVar7 = iVar7 + -1;
                if (iVar7 < 0) {
                  uVar8 = 0;
                  goto LAB_02a2ab3c;
                }
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02a2aae8 to 02b2aaff has its CatchHandler @ 02a2ab04 */
                  FUN_028c272c();
                }
                lVar4 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
                    /* try { // try from 02a2ab00 to 02b2ab67 has its CatchHandler @ 02a2a974 */
                    /* catch() { ... } // from try @ 02a2aae8 with catch @ 02a2ab04 */
                    /* catch() { ... } // from try @ 02a2aad0 with catch @ 02a2ab08 */
                    /* catch() { ... } // from try @ 02a2aa98 with catch @ 02a2ab0c */
                    /* catch() { ... } // from try @ 02a2aa80 with catch @ 02a2ab14 */
                if (((lVar4 == 0) ||
                    (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                                       (lVar4,iVar6,*(undefined8 *)puVar2), lVar4 == 0)) ||
                   ((*(long *)(lVar4 + 0x20) == 0 ||
                    (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                                       (*(long *)(lVar4 + 0x20),iVar7,*(undefined8 *)puVar3),
                    lVar4 == 0)))) goto LAB_02a2ab80;
              } while (*(char *)(lVar4 + 0x24) == '\0');
              uVar9 = *(ulong *)(lVar4 + 0x24);
              uVar8 = (uint)uVar9;
              uStack_48 = uVar9;
            }
          }
LAB_02a2ab3c:
          iVar6 = iVar6 + -1;
        } while (-1 < iVar6);
        if ((uVar9 & 0xff) != 0) {
                    /* catch() { ... } // from try @ 02a2a9e4 with catch @ 02a2ab4c
                       catch() { ... } // from try @ 02a2aab0 with catch @ 02a2ab4c */
          uVar5 = System_Nullable_Int32Enum___get_Value_37d5a70
                            (&uStack_48,*(undefined8 *)PTR_DAT_06073af8);
          return uVar5;
        }
      }
    }
                    /* catch() { ... } // from try @ 02a2ac60 with catch @ 02a2ab68
                       catch() { ... } // from try @ 02a2acb0 with catch @ 02a2ab68
                       catch() { ... } // from try @ 02a2acec with catch @ 02a2ab68 */
    return 2;
  }
LAB_02a2ab80:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

