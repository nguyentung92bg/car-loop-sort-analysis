/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$OnLevelFinished
void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__OnLevelFinished (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, bool __, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$OnLevelFinished
   void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__OnLevelFinished
   (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, bool __, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__OnLevelFinished_2b5f288
               (long param_1)

{
  undefined8 uVar1;
  undefined1 auStack_18 [8];
  
  if (*(long *)(param_1 + 0x58) != 0) {
    if (*(char *)(*(long *)(param_1 + 0x58) + 0x10) != '\0') {
      uVar1 = _Project_Scripts_Gameplay_BoardStateLogging_SnapshotLogCodes_Payload_Level__ResolveOutcome_2b5f2e0
                        ();
      *(undefined8 *)(param_1 + 0x50) = uVar1;
      thunk_FUN_028d9024();
      auStack_18[0] =
           _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__FlushOnLevelEndAsync_2b5f41c
                     (param_1);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

