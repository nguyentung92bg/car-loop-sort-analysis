/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$Save
void _Project_Scripts_Data_UserBadgesData__Save (_Project_Scripts_Data_UserBadgesData_o* __this, bool saveToLocal, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$Save
   void _Project_Scripts_Data_UserBadgesData__Save (_Project_Scripts_Data_UserBadgesData_o* __this,
   bool saveToLocal, const MethodInfo* method); */

void _Project_Scripts_Data_UserBadgesData__Save_2ca1368(undefined8 param_1,ulong param_2)

{
  long *plVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  
                    /* try { // try from 02da1370 to 02ea1393 has its CatchHandler @ 02da145c */
  plVar1 = (long *)PTR_DAT_06071070;
  if ((bRam000000000646f7ef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060878d0);
    bRam000000000646f7ef = 1;
    plVar1 = (long *)PTR_DAT_06071070;
  }
  if ((param_2 & 1) == 0) {
    PTR_DAT_06071070 = (undefined *)plVar1;
    return;
  }
                    /* try { // try from 02da1394 to 02ea143b has its CatchHandler @ 02da1000 */
  PTR_DAT_06071070 = (undefined *)plVar1;
  if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060878d0;
  uVar3 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(param_1,0);
  if (*(int *)(*plVar1 + 0xe0) == 0) {
    FUN_028c272c(*plVar1);
  }
  uVar4 = *(undefined8 *)puVar2;
  if (pcRam0000000006480490 == (code *)0x0) {
    pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar3,0);
  }
  uVar5 = (*pcRam0000000006480490)(uVar4,uVar3);
  if ((uVar5 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar3 = thunk_FUN_0287a350();
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar3,uVar4);
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,uVar4);
}

