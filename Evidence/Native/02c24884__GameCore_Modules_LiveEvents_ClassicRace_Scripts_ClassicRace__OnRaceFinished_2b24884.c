/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$OnRaceFinished
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__OnRaceFinished (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, int32_t rank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$OnRaceFinished
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__OnRaceFinished
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, int32_t rank, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__OnRaceFinished_2b24884
               (undefined8 param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_34;
  
  if (param_2 != 1) {
    return;
  }
                    /* try { // try from 02c24894 to 02d2489b has its CatchHandler @ 02c249cc */
  lVar5 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c248b8 to 02d248c3 has its CatchHandler @ 02c249a8 */
    FUN_028c284c();
  }
  if ((bRam000000000646db54 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075810,8,1,0);
    FUN_028c25b8(PTR_DAT_06075818);
    FUN_028c25b8(PTR_DAT_06075820);
    FUN_028c25b8(PTR_DAT_06075828);
    FUN_028c25b8(PTR_DAT_06075830);
    FUN_028c25b8(PTR_DAT_06075838);
    bRam000000000646db54 = 1;
  }
  puVar1 = PTR_DAT_06075838;
  iStack_34 = 0;
  plVar6 = (long *)(lVar5 + 0x10);
  if (*plVar6 == 0) {
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075830);
    System_Collections_Generic_Dictionary_object__int____ctor_4742b70
              (lVar2,*(undefined8 *)PTR_DAT_06075820);
    *plVar6 = lVar2;
    thunk_FUN_028d9024(plVar6,lVar2);
  }
  uStack_58 = *(undefined8 *)puVar1;
  uStack_50 = 0xffffffffffffffff;
  uStack_48 = 8;
  uVar3 = System_Enum__ToString_4ee9418(&uStack_58,0);
  if (*plVar6 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_object__int___TryGetValue_474542c
                      (*plVar6,uVar3,&iStack_34,*(undefined8 *)PTR_DAT_06075818);
    lVar2 = *plVar6;
    if ((uVar4 & 1) == 0) {
      if (lVar2 == 0) goto LAB_02a6104c;
      System_Collections_Generic_Dictionary_object__int___Add_474394c
                (lVar2,uVar3,1,*(undefined8 *)PTR_DAT_06075810);
    }
    else {
      if (lVar2 == 0) goto LAB_02a6104c;
      System_Collections_Generic_Dictionary_object__int___set_Item_4743938
                (lVar2,uVar3,iStack_34 + 1,*(undefined8 *)PTR_DAT_06075828);
    }
    _GameCore_Scripts_Data_PlayerContentData__SaveData_2961050(lVar5);
    return;
  }
LAB_02a6104c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

