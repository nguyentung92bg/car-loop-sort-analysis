/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_LogKey
System_String_o* _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_LogKey (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_LogKey
   System_String_o* _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_LogKey
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_LogKey_2bf1884(long param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  if ((bRam000000000646ec7d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073d90,0);
    FUN_028c25b8(PTR_DAT_0607f9b0);
    FUN_028c25b8(PTR_DAT_0607f9b8);
    FUN_028c25b8(PTR_DAT_0607f9c0);
    FUN_028c25b8(PTR_DAT_0607f9c8);
    FUN_028c25b8(PTR_DAT_0607f9d0);
    bRam000000000646ec7d = 1;
  }
  switch(uVar1) {
  case 2:
    puVar3 = (undefined8 *)PTR_DAT_0607f9c8;
    break;
  case 3:
    puVar3 = (undefined8 *)PTR_DAT_0607f9b0;
    break;
  case 4:
    puVar3 = (undefined8 *)PTR_DAT_0607f9d0;
    break;
  case 5:
    puVar3 = (undefined8 *)PTR_DAT_0607f9c0;
    break;
  case 6:
    puVar3 = (undefined8 *)PTR_DAT_0607f9b8;
    break;
  default:
    uStack_38 = *(undefined8 *)PTR_DAT_06073d90;
    uStack_30 = 0xffffffffffffffff;
    uStack_28 = uVar1;
    uVar2 = System_Enum__ToString_4ee9418(&uStack_38,0);
    return uVar2;
  }
  return *puVar3;
}

