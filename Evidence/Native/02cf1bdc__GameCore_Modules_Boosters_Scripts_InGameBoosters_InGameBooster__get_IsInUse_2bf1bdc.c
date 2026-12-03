/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_IsInUse
bool _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsInUse (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_IsInUse
   bool _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsInUse
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

uint _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsInUse_2bf1bdc
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  
  puVar2 = PTR_DAT_060824e0;
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646f152 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060824e8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060824e0);
    bRam000000000646f152 = 1;
  }
  puVar3 = PTR_DAT_060824e8;
  uStack_24 = *(undefined4 *)(param_1 + 0x20);
  uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_24);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar5,4,*(undefined8 *)puVar3);
  return uVar4 & 1;
}

