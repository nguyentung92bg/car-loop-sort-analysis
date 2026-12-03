/* IL2CPP: _GameCore.Scripts.Data.PlayerContentData$$GetStat
int32_t _GameCore_Scripts_Data_PlayerContentData__GetStat (_GameCore_Scripts_Data_PlayerContentData_o* __this, int32_t statType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Data.PlayerContentData$$GetStat
   int32_t _GameCore_Scripts_Data_PlayerContentData__GetStat
   (_GameCore_Scripts_Data_PlayerContentData_o* __this, int32_t statType, const MethodInfo* method);
    */

undefined8
_GameCore_Scripts_Data_PlayerContentData__GetStat_296120c(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  if ((bRam000000000646db56 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075840);
    FUN_028c25b8(PTR_DAT_06075838);
    bRam000000000646db56 = 1;
  }
  puVar1 = PTR_DAT_06075840;
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uStack_38 = *(undefined8 *)PTR_DAT_06075838;
    uStack_30 = 0xffffffffffffffff;
    uStack_28 = param_2;
    uVar2 = System_Enum__ToString_4ee9418(&uStack_38,0);
    uVar2 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault_object__int__3100360
                      (lVar3,uVar2,0,*(undefined8 *)puVar1);
  }
  return uVar2;
}

