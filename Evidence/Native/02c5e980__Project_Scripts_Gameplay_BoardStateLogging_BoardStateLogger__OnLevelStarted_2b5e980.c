/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$OnLevelStarted
void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__OnLevelStarted (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$OnLevelStarted
   void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__OnLevelStarted
   (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__OnLevelStarted_2b5e980
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 uVar7;
  undefined1 auStack_30 [16];
  
  if (*(long *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((*(char *)(*(long *)(param_1 + 0x58) + 0x10) != '\0') &&
     (uVar4 = _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLoggingLevelFilter__ShouldSkipLogging_2b5e9bc
                        (0), (uVar4 & 1) == 0)) {
    if ((bRam000000000646ec6f & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060751e0);
      FUN_028c25b8(PTR_DAT_060711c8);
      FUN_028c25b8(PTR_DAT_0607f868);
      FUN_028c25b8(PTR_DAT_060710f8);
      FUN_028c25b8(PTR_DAT_06075120);
      bRam000000000646ec6f = 1;
    }
    puVar2 = PTR_DAT_060711c8;
    auStack_30._0_8_ = 0;
    auStack_30._8_8_ = 0;
    lVar6 = *(long *)(param_1 + 0x18);
    if (lVar6 != 0) {
      iVar1 = *(int *)(lVar6 + 0x18);
      *(undefined4 *)(lVar6 + 0x18) = 0;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetUserIdentifier_2d1445c(0,0);
      puVar3 = PTR_DAT_06075120;
      puVar2 = PTR_DAT_060710f8;
      if (lVar6 != 0) {
        uVar5 = System_String__Replace_4d39968(lVar6,0x2d,0x5f,0);
        *(undefined8 *)(param_1 + 0x20) = uVar5;
        thunk_FUN_028d9024();
        if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520
                            (**(long **)(*(long *)puVar2 + 0xb8),0);
        }
        puVar2 = PTR_DAT_060751e0;
        *(undefined8 *)(param_1 + 0x28) = uVar5;
        thunk_FUN_028d9024();
        if ((**(long **)(*(long *)puVar3 + 0xb8) == 0) ||
           (lVar6 = *(long *)(**(long **)(*(long *)puVar3 + 0xb8) + 0x28), lVar6 == 0)) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined8 *)(lVar6 + 0x10);
        }
        *(undefined8 *)(param_1 + 0x30) = uVar5;
        thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30));
        uVar7 = UnityEngine_Time__get_realtimeSinceStartup_586eb30(0);
        *(undefined4 *)(param_1 + 0x38) = uVar7;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        auStack_30 = System_DateTimeOffset__get_UtcNow_4e96860(0);
        uVar5 = System_DateTimeOffset__ToUnixTimeSeconds_4e984c0(auStack_30,0);
        *(undefined8 *)(param_1 + 0x50) = 0;
        *(undefined8 *)(param_1 + 0x40) = uVar5;
        *(undefined1 *)(param_1 + 0x48) = 1;
        thunk_FUN_028d9024((undefined8 *)(param_1 + 0x50),0);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

