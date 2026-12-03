/* IL2CPP: _GameCore.Scripts.Data.PlayerContentData$$IncreaseStat
void _GameCore_Scripts_Data_PlayerContentData__IncreaseStat (_GameCore_Scripts_Data_PlayerContentData_o* __this, int32_t statType, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Data.PlayerContentData$$IncreaseStat
   void _GameCore_Scripts_Data_PlayerContentData__IncreaseStat
   (_GameCore_Scripts_Data_PlayerContentData_o* __this, int32_t statType, int32_t value, const
   MethodInfo* method); */

void _GameCore_Scripts_Data_PlayerContentData__IncreaseStat_2960ed0
               (long param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_34;
  
  if ((bRam000000000646db54 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075810);
    FUN_028c25b8(PTR_DAT_06075818);
    FUN_028c25b8(PTR_DAT_06075820);
    FUN_028c25b8(PTR_DAT_06075828);
    FUN_028c25b8(PTR_DAT_06075830);
    FUN_028c25b8(PTR_DAT_06075838);
    bRam000000000646db54 = 1;
  }
  puVar1 = PTR_DAT_06075838;
  iStack_34 = 0;
  plVar5 = (long *)(param_1 + 0x10);
  if (*plVar5 == 0) {
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075830);
    System_Collections_Generic_Dictionary_object__int____ctor_4742b70
              (lVar2,*(undefined8 *)PTR_DAT_06075820);
    *plVar5 = lVar2;
    thunk_FUN_028d9024(plVar5,lVar2);
  }
  uStack_58 = *(undefined8 *)puVar1;
  uStack_50 = 0xffffffffffffffff;
  uStack_48 = param_2;
  uVar3 = System_Enum__ToString_4ee9418(&uStack_58,0);
  if (*plVar5 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_object__int___TryGetValue_474542c
                      (*plVar5,uVar3,&iStack_34,*(undefined8 *)PTR_DAT_06075818);
    lVar2 = *plVar5;
    if ((uVar4 & 1) == 0) {
      if (lVar2 == 0) goto LAB_02a6104c;
      System_Collections_Generic_Dictionary_object__int___Add_474394c
                (lVar2,uVar3,param_3,*(undefined8 *)PTR_DAT_06075810);
    }
    else {
      if (lVar2 == 0) goto LAB_02a6104c;
      System_Collections_Generic_Dictionary_object__int___set_Item_4743938
                (lVar2,uVar3,iStack_34 + param_3,*(undefined8 *)PTR_DAT_06075828);
    }
    _GameCore_Scripts_Data_PlayerContentData__SaveData_2961050(param_1);
    return;
  }
LAB_02a6104c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

