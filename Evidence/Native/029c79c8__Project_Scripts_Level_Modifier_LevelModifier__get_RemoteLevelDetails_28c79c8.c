/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$get_RemoteLevelDetails
_Project_Scripts_Level_RemoteLevelDetails_o* _Project_Scripts_Level_Modifier_LevelModifier__get_RemoteLevelDetails (_Project_Scripts_Level_Modifier_LevelModifier_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$get_RemoteLevelDetails
   _Project_Scripts_Level_RemoteLevelDetails_o*
   _Project_Scripts_Level_Modifier_LevelModifier__get_RemoteLevelDetails
   (_Project_Scripts_Level_Modifier_LevelModifier_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Level_Modifier_LevelModifier__get_RemoteLevelDetails_28c79c8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  
  puVar3 = PTR_DAT_060710f8;
  if ((bRam000000000646d58b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646d58b = 1;
  }
  puVar2 = PTR_DAT_06071038;
  puVar1 = PTR_DAT_0606d8f8;
  lVar4 = **(long **)(*(long *)puVar3 + 0xb8);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d8a5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060730c8,0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_060730d0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_060730d8);
    bRam000000000646d8a5 = 1;
  }
  uVar7 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar5 & 1) != 0) {
    if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
LAB_02a14ea0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar5 = _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted_2963744
                      (**(long **)(*(long *)puVar2 + 0xb8),0);
    if (((uVar5 & 1) != 0) && (plVar8 = (long *)(lVar4 + 0x60), *plVar8 == 0)) {
      if (**(long **)(*(long *)puVar2 + 0xb8) == 0) goto LAB_02a14ea0;
      uVar7 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                        (**(long **)(*(long *)puVar2 + 0xb8),*(undefined8 *)PTR_DAT_060730d8,0,
                         *(undefined8 *)PTR_DAT_06073050);
      uVar5 = System_String__IsNullOrEmpty_4d38190(uVar7,0);
      if ((uVar5 & 1) == 0) {
        lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060730d0);
        Newtonsoft_Json_JsonSerializerSettings___ctor_4f3c220(lVar6,0);
        if (lVar6 == 0) goto LAB_02a14ea0;
        Newtonsoft_Json_JsonSerializerSettings__set_ObjectCreationHandling_4f44bd0(lVar6,2,0);
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar6 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165d70
                          (uVar7,lVar6,*(undefined8 *)PTR_DAT_060730c8);
        *plVar8 = lVar6;
        thunk_FUN_028d9024(plVar8,lVar6);
      }
    }
  }
  return *(undefined8 *)(lVar4 + 0x60);
}

