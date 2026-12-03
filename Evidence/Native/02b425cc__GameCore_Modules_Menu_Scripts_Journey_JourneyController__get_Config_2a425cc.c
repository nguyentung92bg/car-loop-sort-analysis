/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$get_Config
_GameCore_Modules_Menu_Scripts_Journey_Configuration_Config_o* _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_Config (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$get_Config
   _GameCore_Modules_Menu_Scripts_Journey_Configuration_Config_o*
   _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_Config
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
    */

long _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_Config_2a425cc(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e32f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060728f8);
    FUN_028c25b8(PTR_DAT_0607a8e0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_0607a8f0);
    bRam000000000646e32f = 1;
  }
  plVar4 = (long *)(param_1 + 0x28);
  lVar5 = *plVar4;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(lVar5,0,0);
  puVar2 = PTR_DAT_06071038;
  if ((uVar3 & 1) != 0) {
    uVar6 = **(undefined8 **)(*(long *)PTR_DAT_06071038 + 0xb8);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
    if ((uVar3 & 1) != 0) {
      lVar5 = **(long **)(*(long *)puVar2 + 0xb8);
      if (lVar5 == 0) {
LAB_02b427ec:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar3 = _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted_2963744
                        (lVar5,0);
      if ((uVar3 & 1) != 0) {
        lVar5 = **(long **)(*(long *)puVar2 + 0xb8);
        if (lVar5 == 0) goto LAB_02b427ec;
        uVar6 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                          (lVar5,*(undefined8 *)PTR_DAT_0607a8f0,
                           **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),
                           *(undefined8 *)PTR_DAT_06073050);
        uVar3 = System_String__IsNullOrEmpty_4d38190(uVar6,0);
        if ((uVar3 & 1) == 0) {
          uVar6 = _GameCore_Scripts_Utilities_GZipConverter__Decompress_2d01298(uVar6,0);
          puVar1 = PTR_DAT_060728f8;
          if (*(int *)(*(long *)PTR_DAT_060728f8 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_060728f8);
          }
          if (cRam000000000646e36c == '\0') {
            FUN_028c25b8(PTR_DAT_060728f8);
            cRam000000000646e36c = '\x01';
          }
          lVar5 = *(long *)puVar1;
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c();
            lVar5 = *(long *)puVar1;
          }
          uVar7 = **(undefined8 **)(lVar5 + 0xb8);
          if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_06070ee8);
          }
          lVar5 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                            (uVar6,uVar7,*(undefined8 *)PTR_DAT_0607a8e0);
          *plVar4 = lVar5;
          thunk_FUN_028d9024(plVar4,lVar5);
        }
      }
    }
  }
  lVar5 = *plVar4;
  if (lVar5 == 0) {
    lVar5 = *(long *)(param_1 + 0x20);
  }
  return lVar5;
}

