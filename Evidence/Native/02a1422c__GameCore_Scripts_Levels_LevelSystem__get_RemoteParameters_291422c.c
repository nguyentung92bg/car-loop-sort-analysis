/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_RemoteParameters
_GameCore_Scripts_Levels_RemoteParameters_o* _GameCore_Scripts_Levels_LevelSystem__get_RemoteParameters (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_RemoteParameters
   _GameCore_Scripts_Levels_RemoteParameters_o*
   _GameCore_Scripts_Levels_LevelSystem__get_RemoteParameters
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Levels_LevelSystem__get_RemoteParameters_291422c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_06071038;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d8a6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073048);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06073058);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_06073060);
    bRam000000000646d8a6 = 1;
  }
  uVar6 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  if ((uVar3 & 1) != 0) {
    if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
LAB_02a143c0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted_2963744
                      (**(long **)(*(long *)puVar2 + 0xb8),0);
    if ((uVar3 & 1) != 0) {
      plVar5 = (long *)(param_1 + 0x68);
      if (*plVar5 != 0) {
        return *plVar5;
      }
      if (**(long **)(*(long *)puVar2 + 0xb8) == 0) goto LAB_02a143c0;
      uVar6 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                        (**(long **)(*(long *)puVar2 + 0xb8),*(undefined8 *)PTR_DAT_06073060,0,
                         *(undefined8 *)PTR_DAT_06073050);
      uVar3 = System_String__IsNullOrEmpty_4d38190(uVar6,0);
      if ((uVar3 & 1) == 0) {
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* catch() { ... } // from try @ 02a14448 with catch @ 02a14368
                       catch() { ... } // from try @ 02a144a0 with catch @ 02a14368 */
        lVar4 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                          (uVar6,*(undefined8 *)PTR_DAT_06073048);
        *plVar5 = lVar4;
        thunk_FUN_028d9024(plVar5,lVar4);
      }
    }
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073058);
  *(undefined8 *)(lVar4 + 0x10) = 0x2800000028;
  *(undefined4 *)(lVar4 + 0x18) = 0x28;
  System_Object___ctor_4ef61b4(lVar4,0);
                    /* try { // try from 02a143bc to 02b143c7 has its CatchHandler @ 02a144d8 */
  return lVar4;
}

