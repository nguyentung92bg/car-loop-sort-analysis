/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$BeginSession
void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__BeginSession (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$BeginSession
   void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__BeginSession
   (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__BeginSession_2b5ea50
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 uVar6;
  undefined1 auStack_30 [16];
  
                    /* try { // try from 02c5ea60 to 02d5ea77 has its CatchHandler @ 02c5eb54 */
  if ((bRam000000000646ec6f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060751e0);
                    /* try { // try from 02c5ea78 to 02d5eb43 has its CatchHandler @ 02c5e6e8 */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607f868);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06075120);
    bRam000000000646ec6f = 1;
  }
  puVar2 = PTR_DAT_060711c8;
  auStack_30._0_8_ = 0;
  auStack_30._8_8_ = 0;
  lVar5 = *(long *)(param_1 + 0x18);
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x18);
    *(undefined4 *)(lVar5 + 0x18) = 0;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),0,iVar1,0);
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetUserIdentifier_2d1445c(0,0);
    puVar3 = PTR_DAT_06075120;
    puVar2 = PTR_DAT_060710f8;
    if (lVar5 != 0) {
      uVar4 = System_String__Replace_4d39968(lVar5,0x2d,0x5f,0);
      *(undefined8 *)(param_1 + 0x20) = uVar4;
      thunk_FUN_028d9024();
                    /* try { // try from 02c5eb44 to 02d5eb53 has its CatchHandler @ 02c5eb54 */
      if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
                    /* try { // try from 02c5eb58 to 02d5eb5b has its CatchHandler @ 02c5eb64 */
        uVar4 = 0;
      }
      else {
        uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520
                          (**(long **)(*(long *)puVar2 + 0xb8),0);
                    /* catch() { ... } // from try @ 02c5ea60 with catch @ 02c5eb54
                       catch() { ... } // from try @ 02c5eb44 with catch @ 02c5eb54 */
      }
                    /* try { // try from 02c5eb5c to 02d5eb67 has its CatchHandler @ 02c5e6e8 */
      puVar2 = PTR_DAT_060751e0;
                    /* catch() { ... } // from try @ 02c5eb58 with catch @ 02c5eb64 */
      *(undefined8 *)(param_1 + 0x28) = uVar4;
      thunk_FUN_028d9024();
      if ((**(long **)(*(long *)puVar3 + 0xb8) == 0) ||
         (lVar5 = *(long *)(**(long **)(*(long *)puVar3 + 0xb8) + 0x28), lVar5 == 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined8 *)(lVar5 + 0x10);
      }
      *(undefined8 *)(param_1 + 0x30) = uVar4;
      thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30));
      uVar6 = UnityEngine_Time__get_realtimeSinceStartup_586eb30(0);
      *(undefined4 *)(param_1 + 0x38) = uVar6;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      auStack_30 = System_DateTimeOffset__get_UtcNow_4e96860(0);
      uVar4 = System_DateTimeOffset__ToUnixTimeSeconds_4e984c0(auStack_30,0);
      *(undefined8 *)(param_1 + 0x50) = 0;
      *(undefined8 *)(param_1 + 0x40) = uVar4;
      *(undefined1 *)(param_1 + 0x48) = 1;
      thunk_FUN_028d9024((undefined8 *)(param_1 + 0x50),0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

