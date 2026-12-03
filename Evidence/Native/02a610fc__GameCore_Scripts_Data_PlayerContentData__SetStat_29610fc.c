/* IL2CPP: _GameCore.Scripts.Data.PlayerContentData$$SetStat
void _GameCore_Scripts_Data_PlayerContentData__SetStat (_GameCore_Scripts_Data_PlayerContentData_o* __this, int32_t statType, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Data.PlayerContentData$$SetStat
   void _GameCore_Scripts_Data_PlayerContentData__SetStat
   (_GameCore_Scripts_Data_PlayerContentData_o* __this, int32_t statType, int32_t value, const
   MethodInfo* method); */

void _GameCore_Scripts_Data_PlayerContentData__SetStat_29610fc
               (long param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  if ((bRam000000000646db55 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075820);
    FUN_028c25b8(PTR_DAT_06075828);
    FUN_028c25b8(PTR_DAT_06075830);
    FUN_028c25b8(PTR_DAT_06075838);
    bRam000000000646db55 = 1;
  }
  puVar1 = PTR_DAT_06075838;
  plVar4 = (long *)(param_1 + 0x10);
  lVar3 = *plVar4;
  if (lVar3 == 0) {
    lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075830);
    System_Collections_Generic_Dictionary_object__int____ctor_4742b70
              (lVar3,*(undefined8 *)PTR_DAT_06075820);
    *plVar4 = lVar3;
    thunk_FUN_028d9024(plVar4,lVar3);
    lVar3 = *plVar4;
  }
  uStack_58 = *(undefined8 *)puVar1;
  uStack_50 = 0xffffffffffffffff;
  uStack_48 = param_2;
  uVar2 = System_Enum__ToString_4ee9418(&uStack_58,0);
  if (lVar3 != 0) {
    System_Collections_Generic_Dictionary_object__int___set_Item_4743938
              (lVar3,uVar2,param_3,*(undefined8 *)PTR_DAT_06075828);
    _GameCore_Scripts_Data_PlayerContentData__SaveData_2961050(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

