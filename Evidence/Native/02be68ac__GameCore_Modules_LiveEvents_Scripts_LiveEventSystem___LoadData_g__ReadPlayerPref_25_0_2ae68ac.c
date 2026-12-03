/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$<LoadData>g__ReadPlayerPref|25_0
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem___LoadData_g__ReadPlayerPref_25_0 (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$<LoadData>g__ReadPlayerPref|25_0
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem___LoadData_g__ReadPlayerPref_25_0
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem___LoadData_g__ReadPlayerPref_25_0_2ae68ac
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_06071070;
  if ((bRam000000000646e878 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d398);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0607d3a0);
    FUN_028c25b8(PTR_DAT_06075d28);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646e878 = 1;
  }
  puVar3 = PTR_DAT_06075d28;
  puVar1 = PTR_DAT_0606e300;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                    (*(undefined8 *)puVar3,*(undefined8 *)puVar1,0);
  uVar5 = System_String__IsNullOrEmpty_4d38190(uVar4,0);
  if ((uVar5 & 1) == 0) {
    uVar4 = _GameCore_Scripts_Utilities_GZipConverter__Decompress_2d01298(uVar4,0);
    uVar6 = *(undefined8 *)(param_1 + 0x50);
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06070ee8);
    }
    uVar4 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                      (uVar4,uVar6,*(undefined8 *)PTR_DAT_0607d398);
  }
  else {
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d3a0);
    _GameCore_Modules_LiveEvents_Scripts_Data_Converters_LiveEventsData___ctor_2ae98e4();
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  *(undefined8 *)(param_1 + 0x58) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58),uVar4);
  *(undefined1 *)(param_1 + 0x60) = 1;
  return;
}

