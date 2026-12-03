/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$OnFetchCompleted
void _GameCore_Scripts_Controllers_RemoteDataController__OnFetchCompleted (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, System_Threading_Tasks_Task_o* task, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$OnFetchCompleted
   void _GameCore_Scripts_Controllers_RemoteDataController__OnFetchCompleted
   (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, System_Threading_Tasks_Task_o*
   task, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_RemoteDataController__OnFetchCompleted_2963fc8
               (long param_1,long param_2)

{
  ulong uVar1;
  
  if ((bRam000000000646db7d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075a28);
    bRam000000000646db7d = 1;
  }
  if (param_2 != 0) {
    uVar1 = System_Threading_Tasks_Task__get_IsCanceled_4f2c0a4(param_2,0);
    if (((uVar1 & 1) != 0) ||
       (uVar1 = System_Threading_Tasks_Task__get_IsFaulted_4f2bed4(param_2,0), (uVar1 & 1) != 0)) {
      _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(*(undefined8 *)PTR_DAT_06075a28,0,0);
      *(undefined4 *)(param_1 + 0x28) = 3;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

