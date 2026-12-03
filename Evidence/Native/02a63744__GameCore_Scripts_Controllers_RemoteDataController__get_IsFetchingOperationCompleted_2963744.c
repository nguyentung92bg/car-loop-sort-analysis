/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$get_IsFetchingOperationCompleted
bool _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$get_IsFetchingOperationCompleted
   bool _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted
   (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted_2963744
               (long param_1)

{
  if (*(char *)(param_1 + 0x38) != '\0') {
    return (*(uint *)(param_1 + 0x28) & 0xfffffffe) == 2;
  }
  return false;
}

