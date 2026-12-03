/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$RemoveSendableScores
void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__RemoveSendableScores (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$RemoveSendableScores
   void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__RemoveSendableScores
   (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCache_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__RemoveSendableScores_2cbe8dc
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_060883b0;
  puVar1 = PTR_DAT_06087c10;
  if ((bRam000000000646f8c6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060883b8);
    FUN_028c25b8(PTR_DAT_06087c10);
    FUN_028c25b8(PTR_DAT_060883c0);
    FUN_028c25b8(PTR_DAT_060883c8);
    FUN_028c25b8(PTR_DAT_060883b0);
    bRam000000000646f8c6 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
  _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__LoadIfNeeded_2cbecd4(param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetCurrentUtcTime_2cbeefc();
  uVar5 = _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__GetWeeklyPeriodStart_2cbf1c4();
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = uVar5;
    puVar1 = PTR_DAT_060883c8;
    if (*(long *)(param_1 + 0x10) != 0) {
      lVar8 = *(long *)(*(long *)(param_1 + 0x10) + 0x10);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060883c0);
      System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar1,0);
      if (lVar8 != 0) {
        iVar3 = System_Collections_Generic_List_object___RemoveAll_35b4fdc
                          (lVar8,uVar5,*(undefined8 *)PTR_DAT_060883b8);
        puVar1 = PTR_DAT_06070ee8;
        if (iVar3 < 1) {
                    /* try { // try from 02dbe9fc to 02ebeabf has its CatchHandler @ 02dbe9fc
                       catch() { ... } // from try @ 02dbe9fc with catch @ 02dbe9fc
                       catch() { ... } // from try @ 02dbef00 with catch @ 02dbe9fc
                       catch() { ... } // from try @ 02dbf04c with catch @ 02dbe9fc
                       catch() { ... } // from try @ 02dbf128 with catch @ 02dbe9fc
                       catch() { ... } // from try @ 02dbf20c with catch @ 02dbe9fc */
          return;
        }
        if ((bRam000000000646f8cd & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06070ee8);
          FUN_028c25b8(PTR_DAT_06071070);
          FUN_028c25b8(PTR_DAT_06088408);
          bRam000000000646f8cd = 1;
        }
        puVar2 = PTR_DAT_06071070;
        uVar5 = *(undefined8 *)(param_1 + 0x10);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar1 = PTR_DAT_06088408;
        uVar5 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar5,0);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        uVar6 = *(undefined8 *)puVar1;
        if (pcRam0000000006480490 == (code *)0x0) {
          pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar5,0);
        }
        uVar7 = (*pcRam0000000006480490)(uVar6,uVar5);
        if ((uVar7 & 1) != 0) {
          return;
        }
        thunk_FUN_0284d920(PTR_DAT_060dff38);
        uVar5 = thunk_FUN_0287a350();
        uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff40);
        UnityEngine_PlayerPrefsException___ctor_586262c(uVar5,uVar6);
        uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar5,uVar6);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

